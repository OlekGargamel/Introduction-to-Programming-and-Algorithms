// Лабораторная работа №11. Средний уровень. Вариант 7
// Найти сумму положительных и отрицательных элементов

#include <iostream>
#include <limits>

using namespace std;

// arr - указатель на массив, sumPos и sumNeg - указатели для записи результатов
void sumPosNeg(int* arr, int size, int* sumPos, int* sumNeg) {
	// Обнуляем значения по адресам sumPos и sumNeg
	*sumPos = 0;
	*sumNeg = 0;

	for (int i = 0; i < size; i++) {
		if (arr[i] > 0) {
			*sumPos += arr[i]; // Добавляем к положительной сумме
		}
		else if (arr[i] < 0) {
			*sumNeg += arr[i]; // Добавляем к отрицательной сумме
		}
	}
}

int main() {
	setlocale(LC_ALL, "Russian");

	// Объявление переменных
	const int SIZE = 10;
	int numbers[SIZE];
	int posSum = 0;
	int negSum = 0;

	// Ввод данных
	cout << "Введите " << SIZE << " целых чисел:" << endl;
	for (int i = 0; i < SIZE; i++) {
		cout << "Элемент [" << i + 1 << "]: ";
		cin >> numbers[i];
		while (cin.fail()) {  //Цикл с проверкой на корректный ввод
			cout << "Ошибка ввода! Введите число: ";  //Предупреждение об ошибке		
			cin.clear(); //Сброс флага ошибки
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
			cin >> numbers[i];
		}
	}

	// Передаем: массив, его размер и АДРЕСА переменных для сумм
	sumPosNeg(numbers, SIZE, &posSum, &negSum);

	// Вывод результата
	cout << "\nСумма положительных: " << posSum << endl;
	cout << "Сумма отрицательных: " << negSum << endl;

	return 0; // Успешное завершение
}
