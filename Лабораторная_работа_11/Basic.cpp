// Лабораторная работа №11. Базовый уровень. Вариант 7
// Удвоить значение переменной

#include <iostream>
#include <limits>

using namespace std;

// Принимает указатель на int
void doubleValue(int* ptr) {
	if (ptr != nullptr) { // Проверка на нулевой указатель
		*ptr = *ptr * 2;  // Идем по адресу, берем значение, умножаем на 2
	}
}

int main() {
	setlocale(LC_ALL, "Russian");
	
	// Объявление переменной
	int number = 0;

	cout << "Введите целое число: ";
	cin >> number;
	while (cin.fail()) {  //Цикл с проверкой на корректный ввод
		cout << "Ошибка ввода! Введите целое число: ";  //Предупреждение об ошибке
		cin.clear(); //Сброс флага ошибки
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
		cin >> number;
	}

	// Передаем в функцию АДРЕС переменной number
	doubleValue(&number);


	// Вывод результата
	cout << "Удвоенное значение: " << number << endl;

	return 0; // Успешное завершение
}
