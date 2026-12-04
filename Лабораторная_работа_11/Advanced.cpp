// Лабораторная работа №11. Повышенный уровень. Вариант 7
// Возврат указателя на макс. элемент и индекса через указатель

#include <iostream>
#include <limits>

using namespace std;

// Возвращает указатель на максимальный элемент (int*)
// maxIndex - указатель, через который вернем индекс
int* findMax(int* arr, int size, int* maxIndex) {
	if (size <= 0) {
		*maxIndex = -1;
		return nullptr;
	}

	int* maxPtr = arr;
	*maxIndex = 0;

	for (int i = 1; i < size; i++) {
		if (*(arr + i) > *maxPtr) {
			maxPtr = arr + i;
			*maxIndex = i;
		}
	}

	return maxPtr; // Возвращаем адрес максимального элемента
}

int main() {
	setlocale(LC_ALL, "Russian");

	// Объявление переменных
	const int SIZE = 5;
	int numbers[SIZE];
	int maxIdx = 0;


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

	// Получаем указатель на максимум и индекс
	int* maxAddress = findMax(numbers, SIZE, &maxIdx);

	// Вывод результата
	if (maxAddress != nullptr) {
		cout << "\nМаксимальный элемент: " << *maxAddress << endl;
		cout << "Его индекс: " << maxIdx << endl;
		cout << "Адрес в памяти: " << maxAddress << endl;
	}

	return 0; // Успешное завершение
}
