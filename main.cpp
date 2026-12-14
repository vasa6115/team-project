// Командный проект. Группа ПИ-61.
// Команда: Шелепов (в. 27, техлид), Черных (в. 25).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
// #include "ivanov.h"
#include "chernih.h"
// #include "petrov.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;
int main() {
	int choice;
	double m, h, E;
	do {
		cout << "\n=== Командный проект: сборник расчётов ===\n";
		// === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
		// cout << "\n*** Калькулятор. Вариант 25 ***\n";
		cout << "1. Потенциальная энергия\n";
		cout << "2. Высота подъема тела\n";
		cout << "3. Масса тела\n";
		// === КОНЕЦ БЛОКА МЕНЮ ===
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
			// === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
		case 1:
			cout << "Введите массу m и высоту h: ";
			cin >> m >> h;
			cout << "Потенциальная энергия = " << potentialEnergy(m, h) << endl;
			break;
		case 2:
			cout << "Введите Энергию E и массу m: ";
			cin >> E >> m;
			cout << "Высота подъема тела = " << heightFromEnergy(E, m) << endl;
			break;

		case 3:
			cout << "Введите Энергию E и высоту h: ";
			cin >> E >> h;
			cout << "Масса равна = " << massFromEnergy(E, h) << endl;
			break;
			// === КОНЕЦ БЛОКА ОБРАБОТКИ ===
		case 0:
			cout << "Работа завершена.\n";
			break;
		default:
			cout << "Такого пункта нет.\n";
		}
	} while (choice != 0);
	return 0;
}