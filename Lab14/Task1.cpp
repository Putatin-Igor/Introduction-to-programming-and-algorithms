#include<iostream>
using namespace std;
class Clock {
private:
	int hours, minutes, seconds;
public:
	Clock(int hours = 0, int minutes = 0, int seconds = 0)
		: hours(0), minutes(0), seconds(0) {
		set(hours, minutes, seconds);
	}
	~Clock() = default;
	void set(int hours, int minutes, int seconds) {
		if ((hours >= 0 && hours < 24) && (minutes >= 0 && minutes < 60) && (seconds >= 0 && seconds < 60)) {
			this->hours = hours;
			this->minutes = minutes;
			this->seconds = seconds;
		}
		else {
			cout << "Error";
		}
	}
	void print() {
		cout << "Hours: " << hours << "\n" << "Minutes: " << minutes << "\n" << "Seconds: " << seconds << "\n";
	}
	void tick() {
		seconds++;
		if (seconds == 60) {
			minutes++;
			seconds = 0;
			if (minutes == 60) {
				hours++;
				minutes = 0;
				if (hours == 24) {
					hours = 0;
				}
			}
		}
	}
};
int main() {
	Clock p1(15,18,20);
	p1.print();
	p1.set(23, 59, 59);
	p1.print();
	p1.tick();
	p1.print();
	return 0;
}