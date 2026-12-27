// Лабораторная работа №13. Повышенный уровень. Вариант 7
// Класс Set (множество целых чисел)

#include <iostream>

using namespace std;

class Set {
private:
	int* elements;
	int size;
	int capacity;

public:
	// Конструктор
	Set() {
		capacity = 10;
		size = 0;
		elements = new int[capacity];
	}

	// Деструктор
	~Set() {
		delete[] elements;
	}

	// Добавление уникального элемента
	void add(int val) {
		for (int i = 0; i < size; i++) {
			if (elements[i] == val) {
				return;
			}
		}

		if (size == capacity) {
			capacity *= 2;
			int* newArr = new int[capacity];
			for (int i = 0; i < size; i++) {
				newArr[i] = elements[i];
			}
			delete[] elements;
			elements = newArr;
		}

		elements[size++] = val;
	}

	// Удаление элемента
	void remove(int val) {
		for (int i = 0; i < size; i++) {
			if (elements[i] == val) {
				for (int j = i; j < size - 1; j++) {
					elements[j] = elements[j + 1];
				}
				size--;
				return;
			}
		}
	}

	// Вывод множества
	void print() const {
		cout << "{ ";
		for (int i = 0; i < size; i++) {
			cout << elements[i] << " ";
		}
		cout << "}" << endl;
	}

	// Объединение
	Set unionSets(const Set& other) const {
		Set result;
		for (int i = 0; i < size; i++) {
			result.add(elements[i]);
		}
		for (int i = 0; i < other.size; i++) {
			result.add(other.elements[i]);
		}
		return result;
	}

	// Пересечение
	Set intersect(const Set& other) const {
		Set result;
		for (int i = 0; i < size; i++) {
			for (int j = 0; j < other.size; j++) {
				if (elements[i] == other.elements[j]) {
					result.add(elements[i]);
					break;
				}
			}
		}
		return result;
	}

	// Разность
	Set difference(const Set& other) const {
		Set result;
		for (int i = 0; i < size; i++) {
			bool found = false;
			for (int j = 0; j < other.size; j++) {
				if (elements[i] == other.elements[j]) {
					found = true;
					break;
				}
			}
			if (!found) {
				result.add(elements[i]);
			}
		}
		return result;
	}
};

int main() {
	setlocale(LC_ALL, "Russian");

	Set setA, setB;

	setA.add(1);
	setA.add(2);
	setA.add(3);
	setA.add(4);

	setB.add(3);
	setB.add(4);
	setB.add(5);
	setB.add(6);

	cout << "Множество A: ";
	setA.print();

	cout << "Множество B: ";
	setB.print();

	Set uni = setA.unionSets(setB);
	cout << "Объединение: ";
	uni.print();

	Set inter = setA.intersect(setB);
	cout << "Пересечение: ";
	inter.print();

	Set diff = setA.difference(setB);
	cout << "Разность A - B: ";
	diff.print();

	setA.remove(2);
	cout << "A после удаления 2: ";
	setA.print();

	return 0; // Успешное завершение
}
