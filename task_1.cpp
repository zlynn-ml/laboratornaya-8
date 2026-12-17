/*Задание 1. Расходы (0..100). Ввести бюджет B (0..1000), вывести итог расходов
и индекс первого дня превышения бюджета накопленной суммой (-1, если не превышен),
а также максимальный расход и его индекс.*/
#include <iostream>
#include <limits>

using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");

	int const n = 5;  
	int ras[n];
	int budget,index_max = 0, max = 0, itog = 0,index_true = -1;

	for (int index = 0; index < n; index++) {
		cin >> ras[index];

		if (cin.fail()) {

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Нужно ввести число! Повторите ввод\n";
			index--;
		}
		else if (ras[index] < 0 || ras[index] > 100) {

			cout << "Нужно ввести число от 0 до 100! Повторите ввод\n";
			index--;
		}

	}
	for (int i = 0; i < 1; i++) {
		cin >> budget;

		if (cin.fail()) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Нужно ввести число! Повторите ввод\n";
			i--;
		}

		else if (budget < 0 || budget > 1000) {
			cout << "Нужно ввести число! Повторите ввод\n";
			i--;
		}

	}
	for (int index = 0; index < n; index++) {

		budget -= ras[index];
		itog += ras[index];

		if (budget < 0 && index_true == -1) 
			index_true = index;
	}

	for (int i = 0; i < n; i++) {
		if (max < ras[i]) {
			max = ras[i];
			index_max = i;
		}
	}

	cout << itog << endl << index_true << endl << max << endl << index_max;

}