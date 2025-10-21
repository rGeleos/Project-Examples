#include <iostream>
#include <string>
using namespace std;

int main() {
    setlocale(LC_ALL, "RU");
    // Пример использования getline
    string input_string;
    cout << "Введите строку: ";
    getline(cin, input_string);
    cout << "Вы ввели: " << input_string << endl;
    // Пример использования length
    cout << "Длина строки: " << input_string.length() << endl;
    //substr
    int start_pos = 2; // начальная позиция
    int length = 5; // длина подстроки
    string substring = input_string.substr(start_pos, length);
    cout << "Подстрока, начиная с позиции " << start_pos
        << " и длиной " << length << ": " << substring << endl;

    return 0;
}