#include<iostream>
using namespace std;
class Queue {
private:
	int* arr;
	int front;
	int rear;
	int capacity;
public:
	void set(int front, int rear, int capacity) {
		this->capacity = capacity;
		this->arr = new int[capacity];
		if (front < capacity && front >= 0) {
			this->front = front;
		}
		else {
			cout << "Error";
		}
		if (rear < capacity && rear >= 0) {
			this->rear = rear;
		}
		else {
			cout << "Error";
		}
	}
	void Input() {
		for (int i = 0; i < capacity; i++) {
			if (i >= front && i <= rear) {
				arr[i] = 1;
			}
			else {
				arr[i] = 0;
			}
		}
	}
	bool isEmpty() {
		if (rear == front) {
			return true;
		}
		else {
			return false;
		}
	}
	bool isFull() {
		if (rear == capacity) {
			return true;
		}
		else {
			return false;
		}
	}
	void pop() {
		if (isEmpty() == false) {
			arr[front] = 0;
			front++;
		}
		else {
			cout << "Error";
		}
	}
	void push() {
		if (isFull() == false) {
			rear++;
			arr[rear] = 1;
		}
		else {
			cout << "Error";
		}
	}
	void print() {
		for (int i = 0; i < capacity; i++) {
			cout << arr[i] << " ";
		}
		cout << "\n";
	}
};
int main() {
	Queue p1;
	p1.set(1, 5, 10);
	p1.Input();
	p1.print();
	p1.pop();
	p1.print();
	p1.push();
	p1.print();
	return 0;
}