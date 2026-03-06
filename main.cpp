#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "");
	int choice, type, cize, length;
	char texture;

	cout << "Программа -\"Геометрические фигуры\"\n\n";
	cout << "Линия\n";
	cout << "Квадрат\n";
	cout << "Выберите фигуры: ";
	cin >> choice;

	if (choice == 1) {

	cout << "\n\n[ + ] Фигура: \"Линия\"\n\n";
	cout << "Горизонтальная\n";
	cout << "Вертикальная\n\n";
	cout << "Выберите тип\n";
	cin >> type;

	cout << "\n Длина: ";
	cin >> length;

	cout << "Текстура: ";
	cin >> texture;


	cout << "\n\nРезультат:\n\n";
	if (type == 1) {

		for (int i = 0; i < length; i++) {
		cout << " " << texture << "\n";
		}
		cout << "\n";
    }
	else if (type == 2) {

	for (int i = 0; i < length; i++) {
		cout << " " << texture << "\n";
         }
	 }
  }
	else if (choice == 2) {

		cout << "\n\n Фигура: \"Квадрат\"\n\n";
		cout << "Заполненный\n";
		cout << "Пустой\n";

	}
