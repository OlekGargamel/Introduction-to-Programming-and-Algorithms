// Лабораторная работа №14. Повышенный уровень. Вариант 7
// Класс IntArray с проверкой границ

#include <iostream>

using namespace std;

class IntArray {
private:
	int* data;
	int size;

public:
	// Конструктор по умолчанию
	IntArray() {
		size = 0;
		data = nullptr;
	}

	// Параметризованный конструктор
	IntArray(int n) {
		size = n;
		data = new int[size];
		for (int i = 0; i < size; i++) {
			data[i] = 0;
		}
	}

	// Конструктор копирования (глубокая копия)
	IntArray(const IntArray& other) {
		size = other.size;
		data = new int[size];
		for (int i = 0; i < size; i++) {
			data[i] = other.data[i];
		}
	}

	// Деструктор
	~IntArray() {
		delete[] data;
	}

	// Установка значения с проверкой границ
	void set(int index, int value) {
		if (index < 0 || index >= size) {
			cout << "Ошибка: индекс " << index << " вне диапазона [0, " << size - 1 << "]" << endl;
			return;
		}
		data[index] = value;
	}

	// Получение значения с проверкой границ
	int get(int index) const {
		if (index < 0 || index >= size) {
			cout << "Ошибка: индекс " << index << " вне диапазона [0, " << size - 1 << "]" << endl;
			return 0;
		}
		return data[index];
	}

	// Вывод массива
	void print() const {
		cout << "[ ";
		for (int i = 0; i < size; i++) {
			cout << data[i] << " ";
		}
		cout << "]" << endl;
	}
};

int main() {
	setlocale(LC_ALL, "Russian");

	IntArray arr1(5);
	cout << "arr1: ";
	arr1.print();

	for (int i = 0; i < 5; i++) {
		arr1.set(i, (i + 1) * 10);
	}
	cout << "arr1 после заполнения: ";
	arr1.print();

	IntArray arr2 = arr1;
	cout << "arr2 (копия arr1): ";
	arr2.print();

	arr2.set(2, 999);
	cout << "arr2 после изменения: ";
	arr2.print();

	cout << "arr1 (не изменился): ";
	arr1.print();

	arr1.set(10, 123);
	cout << "arr1.get(10): " << arr1.get(10) << endl;

	return 0;
}
