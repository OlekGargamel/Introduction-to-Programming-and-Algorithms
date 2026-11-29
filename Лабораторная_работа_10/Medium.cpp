// Лабораторная работа №10. Средний уровень. Вариант 7
// Преобразовать строку в нижний регистр

#include <iostream>
#include <string>
#include <cctype>

using namespace std;

// Функция принимает строку и меняет регистр
void toLower(string& str) {
	for (int i = 0; i < str.length(); i++) {
		str[i] = tolower(str[i]);
	}
}

int main() {
	setlocale(LC_ALL, "Russian");

	// Объявление переменной
	string text;

	// Ввод строки
	cout << "Введите строку: ";
	getline(cin, text);

	// Вывод результата
	cout << "================================" << endl;
	cout << "Исходная строка: " << text << endl;
	toLower(text);
	cout << "Строка в нижнем регистре: " << text << endl;

	return 0; // Успешное завершение
}
