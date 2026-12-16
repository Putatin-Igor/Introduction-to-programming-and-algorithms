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
		cout << arr[i] << " ";
	}
	cout << '\n';
}
int* Sdvig(int* arr, int size) {
	int* ptr = createArray(size);
	int K;
	cin >> K;
	for (int i = 0; i < size;i++) {
		ptr[i] = arr[(i-K%size+size) % size];
	}
	delete[] arr;
	return ptr;
}
int main() {
	int size;
	cin >> size;
	int* ptr = createArray(size);
	fillRandom(ptr, size);
	printArr(ptr, size);
	ptr = Sdvig(ptr, size);
	printArr(ptr, size);
	delete[] ptr;
	return 0;
}