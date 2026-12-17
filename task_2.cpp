/*Задание 2. Расходы 4 туристов за 4 дня (0..100). Найти расходы каждого туриста и каждого дня;
вывести дни, когда общие расходы больше 200, и туриста с минимальной общей суммой.*/
#include <iostream>
#include <limits>
using namespace std;

int vvod() {
	int a;
	while (true) {
		cin >> a;

		if (cin.fail() || (cin.peek() != '\n' && cin.peek() != ' ') || a < 0 || a > 100) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Ошибка. Введите целое число от 0 до 100: ";
		}
		else {
			return a;
		}
	}
}

int main() {
	setlocale(LC_ALL, "Russian");
	int min = 0;
	int m[4][4], full[2][4];

	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			m[i][j] = vvod();
		}
	}

	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 4; j++) {
			full[i][j] = 0;

			for (int k = 0; k < 4 && i == 0; k++) {
				full[i][j] += m[j][k];
			}

			for (int k = 0; k < 4 && i == 1; k++) {
				full[1][j] += m[k][j];
			}
		}
		
	}
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 4; j++) {

			if (i == 0 && full[i][min] > full[i][j])
				min = j;
		}
	}
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 4; j++) {
			cout << full[i][j] << " ";
		}
		cout << endl;
	}
	for (int j = 0, i = 1; j < 4; j++) {
		if (full[i][j] > 200)
		cout << ' ' << j + 1 << endl;
	}
	cout << endl << min + 1;
} 