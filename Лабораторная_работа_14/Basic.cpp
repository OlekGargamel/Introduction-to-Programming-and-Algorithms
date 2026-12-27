// Лабораторная работа №14. Базовый уровень. Вариант 7
// Класс Counter с конструкторами и деструктором

#include <iostream>

using namespace std;

class Counter {
private:
	int value;

public:
	// Конструктор по умолчанию
	Counter() {
		value = 0;
	}

	// Параметризованный конструктор
	Counter(int startValue) {
		value = startValue;
	}

	// Деструктор
	~Counter() {
	}

	void increment() {
		value++;
	}

	void decrement() {
		value--;
	}

	void reset() {
		value = 0;
	}

	int getValue() const {
		return value;
	}
};

int main() {
	setlocale(LC_ALL, "Russian");

	Counter c1;
	Counter c2(10);

	cout << "c1: " << c1.getValue() << endl;
	cout << "c2: " << c2.getValue() << endl;

	c1.increment();
	c1.increment();
	c1.increment();
	cout << "c1 после увеличения на 3: " << c1.getValue() << endl;

	c2.decrement();
	cout << "c2 после уменьшения на 1: " << c2.getValue() << endl;

	c1.reset();
	cout << "c1 после сброса: " << c1.getValue() << endl;

	return 0;
}
