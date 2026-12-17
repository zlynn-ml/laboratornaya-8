/*Задание 3. int countAffordablePairs(const int a[], int n, int limit): вернуть число соседних пар дней,
сумма расходов которых не превышает limit (0..200). Расходы 0..100; пары могут пересекаться.*/
#include <iostream>
#include <limits>
using namespace std;

int vvod(int min_val, int max_val) {
	int a;
	while (true) {
		cin >> a;
		if (cin.fail() || (cin.peek() != '\n' && cin.peek() != ' ') || a < min_val || a > max_val) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Ошибка. Введите число от " << min_val << " до " << max_val << ": ";
		}
		else {
			return a;
		}
	}
}

int countAffordablePairs(const int a[], int n, int limit) {
	int count = 0;
	for (int i = 0; i < n - 1; i++) {
		if (a[i] + a[i + 1] <= limit) {
			count++;
		}
	}
	return count;
}

int main() {
	setlocale(LC_ALL, "Russian");
	int const n = 5;
	int ras[n];
	int limit;

	for (int i = 0; i < n; i++) {
		ras[i] = vvod(0, 100);
	}

	limit = vvod(0, 200);

	cout << countAffordablePairs(ras, n, limit);
}
