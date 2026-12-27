// Лабораторная работа №14. Средний уровень. Вариант 7
// Класс Time с конструктором копирования и проверкой времени

#include <iostream>
#include <iomanip>

using namespace std;

class Time {
private:
	int hours;
	int minutes;
	int seconds;

public:
	// Конструктор по умолчанию
	Time() {
		hours = 0;
		minutes = 0;
		seconds = 0;
	}

	// Параметризованный конструктор с проверкой корректности
	Time(int h, int m, int s) {
		if (h < 0 || h > 23) h = 0;
		if (m < 0 || m > 59) m = 0;
		if (s < 0 || s > 59) s = 0;
		hours = h;
		minutes = m;
		seconds = s;
	}

	// Конструктор копирования
	Time(const Time& other) {
		hours = other.hours;
		minutes = other.minutes;
		seconds = other.seconds;
	}

	// Деструктор
	~Time() {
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

	Time t1(10, 30, 0);
	Time t2(15, 54, 30);

	cout << "Время t1: ";
	t1.print();

	cout << "Время t2: ";
	t2.print();

	Time t3 = t1;
	cout << "Копия t1: ";
	t3.print();

	cout << "t1 в секундах: " << t1.toSeconds() << endl;
	cout << "t2 в секундах: " << t2.toSeconds() << endl;
	cout << "Разница: " << t1.difference(t2) << " сек." << endl;

	t1.addSeconds(3600);
	cout << "t1 после добавления: ";
	t1.print();

	Time t4(-5, 99, 70);
	cout << "Некорректное время скорректировано: ";
	t4.print();

	return 0;
}
