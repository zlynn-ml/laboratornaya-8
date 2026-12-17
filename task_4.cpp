/*Задание 4. void cutBudget(int a[][4], int rows): в каждой строке вычислить исходный итог расходов.
Если он превышает 200, уменьшить каждый расход этой строки на 10, но не ниже 0 (0..100).*/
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
			cout << "Ошибка. Введите число от 0 до 100: ";
		}
		else {
			return a;
		}
	}
}

void cutBudget(int a[][4], int rows) {
	for (int i = 0; i < rows; i++) {
		int sum = 0;
		for (int j = 0; j < 4; j++) {
			sum += a[i][j];
		}

		if (sum > 200) {
			for (int j = 0; j < 4; j++) {
				a[i][j] -= 10;
				if (a[i][j] < 0) {
					a[i][j] = 0;
				}
			}
		}
	}
}

int main() {
	setlocale(LC_ALL, "Russian");
	int const rows = 4;
	int m[rows][4];

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < 4; j++) {
			m[i][j] = vvod();
		}
	}

	cutBudget(m, rows);

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < 4; j++) {
			cout << m[i][j] << " ";
		}
		cout << endl;
	}
}
