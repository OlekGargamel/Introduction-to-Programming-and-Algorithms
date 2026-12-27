//Лабораторная работа №13. Базовый уровень. Вариант 7
//Класс Counter

#include <iostream>
using namespace std;

class Counter {
private:
	int value;

public:
	// Конструктор (инициализация нулем)
	Counter() {
		value = 0;
	}

	// Увеличение счетчика на 1
	void increment() {
		value++;
	}

	// Уменьшение счетчика на 1
	void decrement() {
		value--;
	}

	// Сброс счетчика в 0
	void reset() {
		value = 0;
	}

	// Получение текущего значения
	int getValue() {
		return value;
	}
};

int main() {
	setlocale(LC_ALL, "Russian");

	Counter c;

	cout << "Начальное значение: " << c.getValue() << endl;

	c.increment();
	c.increment();
	c.increment();
	cout << "Увеличение на 3: " << c.getValue() << endl;

	c.decrement();
	cout << "Уменьшение на 1: " << c.getValue() << endl;

	c.reset();
	cout << "Сброс: " << c.getValue() << endl;

	return 0; // Успешное завершение
}
