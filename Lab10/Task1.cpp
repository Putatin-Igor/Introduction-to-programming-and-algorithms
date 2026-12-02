#include<iostream>
using namespace std;
void setMax(int& a, int b) {
	if (a < b) {
		a = b;
	}
}
int main() {
	int a;
	int b;
	cin >> a >> b;
	setMax(a, b);
	cout << a;
	return 0;
}