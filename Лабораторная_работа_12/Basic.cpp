// Лабораторная работа №12. Базовый уровень. Вариант 7
// Найти количество положительных элементов

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");

	// Ввод данных
	int size;
	cout << "Введите размер массива: ";
	cin >> size;


	while (cin.fail() || size <= 0) {  //Цикл с проверкой на корректный ввод
		cout << "Ошибка! Введите положительное число: ";  //Предупреждение об ошибке
		cin.clear(); //Сброс флага ошибки
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
		cin >> size;
	}

	// Выделение динамической памяти
	int* arr = new int[size];

	// Инициализация генератора случайных чисел
	srand(static_cast<unsigned int>(time(0)));

	cout << "Сгенерированный массив:" << endl;
	for (int i = 0; i < size; i++) {
		// Формула для диапазона от -50 до 50
		arr[i] = rand() % 101 - 50;
		cout << arr[i] << " ";
	}
	cout << endl;

	// Подсчет положительных элементов
	int count = 0;
	for (int i = 0; i < size; i++) {
		if (arr[i] > 0) {
			count++;
		}
	}

	cout << "Количество положительных элементов: " << count << endl;

	// Освобождение памяти
	delete[] arr;
	arr = nullptr;

	return 0; // Успешное завершение
}
