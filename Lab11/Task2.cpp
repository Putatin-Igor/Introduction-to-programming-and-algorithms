#include<iostream>
using namespace std;
int range(int* arr, int size) {
	int max = *arr;
	int min = *arr;
	int range;
	for (int i = 0; i < size; i++) {
		if (*(arr + i) > max) {
			max = *(arr + i);
		}
		if (*(arr +i)<min) {
			min = *(arr + i);
		}
	}
	range = max - min;
	return range;
}

int main() {
	int a;
	cin >> a;
	int arr[a];
	for (int i = 0; i < a; i++) {
		cin >> arr[i];
	}
	cout << range(arr, a);
	return 0;
}