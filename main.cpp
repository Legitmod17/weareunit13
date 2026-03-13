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
		cout << "[ + ] Выберите тип: ";
		cin >> type;

		cout << "\n[ + ] Размер: ";
		cin >> size;
		cout << "[ + ] Текстура: ";
		cin >> texture;

		cout << "\n\n[+] Результат:\n\n";

		if (type == 1) {
			for (int i = 0; i < size; j++) {
				for (int j = 0; j < size; j++) {
					cout << texture << " ";
				}
				cout << "\n";
			}
		}
		else if (type == 2) {
			for (int i = 0; i < size; i++) {
				for (int j = 0; j < size; j++) {
					if (i == 0 || i == size - 1 || j == 0 || j == size - 1) {
						cout << texture << " ";
					else {
						cout << "  ";
					}
					}
					cout << "\n";
				}
			}
		}
		return 0;
	}
