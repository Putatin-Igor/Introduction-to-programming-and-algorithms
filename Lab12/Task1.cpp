#include<iostream>
#include<random>
using namespace std;
int* createArray(int size) {
	if (size <= 0) return nullptr;
	int* arr = new int[size];
	return arr;
}
void fillRandom(int* arr, int size) {
	if (arr == nullptr || size <= 0) return;
	random_device rd;                     
	mt19937 gen(rd());                    
	uniform_int_distribution<int> dist(-50, 50);
	if (arr == nullptr) return;
	for (int i = 0; i < size; i++) {
		arr[i] = dist(gen);
	}
}
void printArr(int* arr, int size) {
	if (arr == nullptr) {
		cout << "";
	}
	for (int i = 0; i < size; i++) {
		cout << arr[i] << "\n";
	}
}
int Summ(int size, int* arr) {
	if (arr == nullptr) return 0;
	int summ = 0;
	for (int i = 0; i < size;i++) {
		if (i % 2 != 0) {
			cout << arr[i] << " ";
			summ += arr[i];
		}
	}
	cout << "\n";
	return summ;
}
int main() {
	int size, sum;
	cin >> size;
	int* ptr = createArray(size);
	fillRandom(ptr, size);
	printArr(ptr, size);
	sum = Summ(size, ptr);
	cout << sum;
	delete[] ptr;
	return 0;
}