#include <iostream>
using namespace std;
int main() {
	setlocale(0, "ru");
	int  amount1 = 1;
	int amount2;

	while (true) {
		system("cls");
		cout << "[+] Цикл WHILE" << endl;
		cout << endl;
		cout << endl;
		cout << "[+] Введите число : ";
		cin >> amount2;

		if (15 > amount2 && amount2 <= 0) {
			cout << "\x1b[31mНЕ ПОДХОДИИТ!\x1b[0m";
			return 0;
		}

		int i = 0;

		while (i < amount2) {
			cout << "[ + ] Цикл отработал. Круг: " << i + 1 << endl;
			i++;
		}

		system("pause");

	}
