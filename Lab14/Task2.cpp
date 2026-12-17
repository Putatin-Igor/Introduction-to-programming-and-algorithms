#include <iostream>
using namespace std;

class Complex {
private:
    double real; // вещественная часть
    double imag; // мнимая часть

public:
    // 1. Конструктор по умолчанию
    Complex() : real(0.0), imag(0.0) {
        cout << "Complex() вызван: ";
        print();
    }

    // 2. Однопараметрический конструктор (explicit запрещает неявное преобразование double -> Complex)
    explicit Complex(double real) : real(real), imag(0.0) {
        cout << "Complex(double) вызван: ";
        print();
    }

    // 3. Параметризованный конструктор
    Complex(double real, double imag) : real(real), imag(imag) {
        cout << "Complex(double, double) вызван: ";
        print();
    }

    // 4. Конструктор копирования
    Complex(const Complex& other) : real(other.real), imag(other.imag) {
        cout << "Complex(const Complex&) скопирован: ";
        print();
    }

    // 5. Деструктор
    ~Complex() {
        cout << "~Complex() уничтожен: ";
        print();
    }

    void print() const {
        cout << real << (imag >= 0 ? " + " : " - ")
            << (imag >= 0 ? imag : -imag) << "i" << endl;
    }

    // Сложение двух комплексных чисел
    Complex add(const Complex& other) const {
        return Complex(real + other.real, imag + other.imag);
    }
};

// Передача объекта по значению -> вызывается конструктор копирования
void showByValue(Complex c) {
    cout << "  Внутри showByValue: ";
    c.print();
}

// Возврат объекта по значению
Complex createComplex(double r, double i) {
    Complex temp(r, i);
    return temp;
}

int main() {
    cout << "=== 1. Создание объектов ===" << endl;
    Complex c1;              // конструктор по умолчанию
    Complex c2(5.0);         // explicit конструктор
    Complex c3(3.0, -4.0);   // параметризованный конструктор
    Complex c4 = c3;         // конструктор копирования

    cout << "\n=== 2. Передача по значению ===" << endl;
    showByValue(c3);         // создастся копия, а при выходе из функции она уничтожится

    cout << "\n=== 3. Возврат из функции ===" << endl;
    Complex c5 = createComplex(1.5, 2.5);
    c5.print();

    cout << "\n=== 4. Выход из main (деструкторы в обратном порядке) ===" << endl;
    return 0;
}