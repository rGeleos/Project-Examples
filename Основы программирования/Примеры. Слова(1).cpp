#include <iostream>
#include <string>
using namespace std;
int main() {
	setlocale(LC_ALL, "RU");
	string word[10];
	int maxwords = 20, countwords;
	cout << "Введите число слов (не больше 20): ";
	cin >> countwords;
	if (countwords > maxwords || countwords < 1) {
		cout << "Введено недопустимое количество" << endl;
		return 0;
	}
	cout << "Введите слова: " << endl;
	for (int i = 0; i < countwords; i++) {
		cin >> word[i];
		if (word[i].length() > 10) {
			cout << "Слово слишком длинное";
			return 1;
		}
	}
	for (int i = 1; i < countwords; i += 2) {
		cout << word[i] << endl;
	}
	return 0;
}