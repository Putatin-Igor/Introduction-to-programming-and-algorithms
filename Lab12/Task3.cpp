#include<iostream>
#include<iomanip>
#include<random>
using namespace std;
class Vector {
private:
	int* data;
	int size;
	int capacity;
	void reserve(int newCapacity) {
		if (newCapacity <= capacity) return;

		int* newData = new int[newCapacity];
		for (int i = 0; i < size; i++) {
			newData[i] = data[i];
		}
		delete[] data;
		data = newData;
		capacity = newCapacity;
	}
public:
	Vector() : data(nullptr), size(0), capacity(0) {}
	~Vector() {
		delete[] data;
	}
	void Input() {
		cout << "Size: ";
		cin >> size;
		cout << "\n";
		cout << "Capacity: ";
		cin >> capacity;
		cout << "\n";
		delete[] data;
		data = (capacity > 0) ? new int[capacity] : nullptr;
	}
	void fillRandom() {
		if (data == nullptr || size <= 0) return;

		random_device rd;
		mt19937 gen(rd());
		uniform_int_distribution<int> dist(-50, 50);

		for (int i = 0; i < size; i++) {
			data[i] = dist(gen);
		}
	}
	void print() const {
		if (data == nullptr || size == 0) {
			cout << "[empty]\n";
			return;
		}
		for (int i = 0; i < size; i++) {
			cout << data[i] << " ";
		}
		cout << " (size=" << size << ", capacity=" << capacity << ")\n";
	}
	void push_back(int number) {
		if (size == capacity) {
			int newCapacity = (capacity == 0) ? 1 : capacity * 2;
			reserve(newCapacity);
		}
		data[size] = number;
		size++;
	}
};
int main(){
	Vector b;
	b.Input();
	b.fillRandom();
	b.print();

	b.push_back(100);
	b.push_back(200);
	b.print();

	return 0;
}