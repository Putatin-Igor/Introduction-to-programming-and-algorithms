#include<iostream>
#include<algorithm>
using namespace std;
void array_compression(int& b, int& size) {
	for (int i = 0; i < size; i++) {
		
	}
};
int main() {
	const int b;
	cout << "number of numbers in an array: ";
	cin >> b;
	int a[b];
	for (int i = 0; i < b; i++) {
		cin >> a[i];
		cout << "\n";
	}
	sort(a.begin(), a.end());
	for (int x : a) {
		cout << x << "\n";
	}
}
