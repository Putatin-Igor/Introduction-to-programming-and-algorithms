#include<iostream>
using namespace std;
struct Point {
	int x;
	int y;
};
void setPoint(Point* ptr) {
	int a;
	int b;
	cin >> a >> b;
	ptr->x = a;
	ptr->y = b;
}
int main() {
	Point b = {0, 0};
	setPoint(&b);
	cout << b.x << " " << b.y;
	return 0;
}