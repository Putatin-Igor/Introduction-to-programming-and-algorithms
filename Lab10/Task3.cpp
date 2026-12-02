#include<iostream>
using namespace std;
void compressArray(int arr[], int& n) {
	if (n <= 1){
		return;
	}
	int k = 1;
	for (int i = 1; i < n; i++) {
		if (arr[i] != arr[k - 1]) {
			arr[k] = arr[i];
			k++;
		}
	}

	n = k; 
}

int main() {
	int n;
	cin >> n;
	int arr[n];
	for (int i = 0; i < n;i++) {
		cin >> arr[i];
	}
	compressArray(arr, n);
	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}
	return 0;
}