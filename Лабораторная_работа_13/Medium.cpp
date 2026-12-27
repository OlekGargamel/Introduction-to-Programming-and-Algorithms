// Лабораторная работа №13. Средний уровень. Вариант 7
// Класс Time

#include <iostream>
#include <iomanip>

using namespace std;

class Time {
private:
	int hours;
	int minutes;
	int seconds;

public:
	// Установка времени
	void set(int h, int m, int s) {
		hours = h;
		minutes = m;
		seconds = s;
	}

	// Вывод времени
	void print() const {
		cout << setfill('0') << setw(2) << hours << ":"
			<< setw(2) << minutes << ":"
			<< setw(2) << seconds << endl;
		setfill(' ');
	}

	// Перевод в секунды
	int toSeconds() const {
		return hours * 3600 + minutes * 60 + seconds;
	}

	// Добавление секунд
	void addSeconds(int addSec) {
		int total = toSeconds() + addSec;
		hours = (total / 3600) % 24;
		minutes = (total % 3600) / 60;
		seconds = total % 60;
	}

	// Разница в секундах
	int difference(const Time& other) const {
		int diff = toSeconds() - other.toSeconds();
		if (diff < 0) diff = -diff;
		return diff;
	}
};

int main() {
	setlocale(LC_ALL, "Russian");

	Time t1, t2;

	t1.set(10, 30, 0);
	t2.set(15, 54, 30);

	cout << "Время t1: ";
	t1.print();

	cout << "Время t2: ";
	t2.print();

	cout << "t1 в секундах: " << t1.toSeconds() << endl;
	cout << "t2 в секундах: " << t2.toSeconds() << endl;
	cout << "Разница: " << t1.difference(t2) << " сек." << endl;

	t1.addSeconds(3600);
	cout << "t1 после добавления: ";
	t1.print();

	return 0;
}
