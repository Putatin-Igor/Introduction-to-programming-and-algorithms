#include<iostream>
using namespace std;
bool isEven(int* ptr) {
	if (*ptr <= 0) {
		return false;
	}
	while (*ptr % 2 == 0) {
		*ptr /= 2;
	}
	return *ptr == 1;
}
int main() {
	int a;
	cin >> a;
	cout << isEven(&a);
	return 0;
}