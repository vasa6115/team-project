// Командный проект. Группа ПИ-61.
// Команда: Шелепов (в. 27, техлид), Черных (в. 25).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "chernih.h"
#include "shelepov.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;
int main() {
	setlocale(LC_ALL, "RU");
	int choice;
	double m, h, E, V, rho;
	do {
		cout << "\n=== Командный проект: сборник расчётов ===\n";
		// === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
		// cout << "\n*** Калькулятор. Вариант 25 ***\n";
		cout << "1. Потенциальная энергия\n";
		cout << "2. Высота подъема тела\n";
		cout << "3. Масса тела\n";
		cout << "4. Плотность (по массе и объёму)\n";
		cout << "5. Масса (по плотности и объёму)\n";
		cout << "6. Объём (по массе и плотности)\n";
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		// === КОНЕЦ БЛОКА МЕНЮ ===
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
		case 4:
			cout << "Введите массу m и объём V: ";
			cin >> m >> V;
			if (V == 0) {
				cout << "Ошибка: объём не может быть равен нулю.\n";
			}
			else {
				cout << "Плотность = " << density(m, V) << "\n";
			}
			break;
		case 5:
			cout << "Введите плотность rho и объём V: ";
			cin >> rho >> V;
			cout << "Масса = " << massFromDensity(rho, V) << "\n";
			break;
		case 6:
			cout << "Введите массу m и плотность rho: ";
			cin >> m >> rho;
			if (rho == 0) {
				cout << "Ошибка: плотность не может быть равна нулю.\n";
			}
			else {
				cout << "Объём = " << volumeFromDensity(m, rho) << "\n";
			}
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