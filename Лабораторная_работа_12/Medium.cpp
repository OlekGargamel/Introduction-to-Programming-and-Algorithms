// Лабораторная работа №12. Средний уровень. Вариант 7
// Добавить элемент в конец массива

#include <iostream>
#include <limits>

using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");

	// Ввод исходного размера
	int size;
	cout << "Введите исходный размер массива: ";
	cin >> size;

	while (cin.fail() || size <= 0) {  //Цикл с проверкой на корректный ввод
		cout << "Ошибка! Введите положительное число: ";  //Предупреждение об ошибке
		cin.clear(); //Сброс флага ошибки
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
		cin >> size;
	}

	// Выделение динамической памяти и заполнение массива
	int* arr = new int[size];
	cout << "Введите " << size << " элементов массива:" << endl;

	for (int i = 0; i < size; i++) {
		cout << "Элемент [" << i + 1 << "]: ";
		cin >> arr[i];

		while (cin.fail()) {  //Цикл с проверкой на корректный ввод
			cout << "Ошибка! Введите число: ";  //Предупреждение об ошибке
			cin.clear(); //Сброс флага ошибки
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
			cin >> arr[i];
		}
	}

	// Ввод нового элемента
	int newElement;
	cout << "Введите новый элемент для добавления в конец: ";
	cin >> newElement;

	while (cin.fail()) {  //Цикл с проверкой на корректный ввод
		cout << "Ошибка! Введите число: ";  //Предупреждение об ошибке
		cin.clear(); //Сброс флага ошибки
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
		cin >> newElement;
	}

	// Расширение массива
	int newSize = size + 1;
	int* newArr = new int[newSize];

	// Копируем старые данные и добавляем новый элемент
	for (int i = 0; i < size; i++) {
		newArr[i] = arr[i];
	}
	newArr[size] = newElement;

	// Освобождаем старую память и переходим на новую
	delete[] arr;
	arr = newArr;
	size = newSize;

	// Вывод результата
	cout << "Массив после расширения:" << endl;
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;

	// Освобождение памяти
	delete[] arr;
	arr = nullptr;

	return 0; // Успешное завершение
}
