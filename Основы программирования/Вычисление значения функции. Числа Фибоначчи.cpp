#include <iostream>
#include <math.h>

using namespace std;
void f() {

}

int main() {

	setlocale(LC_ALL, "RU");
	double a, b, x;
	cout << "Введите начальную точку интервала(в пределах (0,4]): ";
	cin >> x;
	if (x > 4 || x <= 0)
		cout << "Введено некорректное значение!";
	else {
		a = (4 - x) / 9;

		for (int i = 0; i < 10; i++)
		{
			if (i == 9) {
				cout << "x10=4" << " ";
				b = sin(4) / 4;
				cout << b << endl;
			}
			else {
				cout << "x" << i + 1 << "= " << x << " ";
				b = sin(x) / x;
				x = x + a;
				cout << b << endl;
			}
		}
	}
	
	cout << "Лабараторная с числами Фибоначчи\n";
	unsigned long S, max;
	unsigned int num1, num2, c, N;
	cout << "Введите предел суммы чисел Фибоначчи: ";
	cin >> max;
	num1 = 0;   num2 = 1;
	
	S = 1;   N = 1;
	if (max == 0) {
		S = 0;  N = 1;
	}
	else {
		while (S <= max) {
			c = num1 + num2;
			num1 = num2;
			num2 = c;
			N++; S = S + c;
		}
	}
	cout << "Сумма чисел =" << S-c << endl;
	cout << "Количество чисел - " << N;
	return 0;

}