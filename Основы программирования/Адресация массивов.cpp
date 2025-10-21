#include <iostream>

using namespace std;

int main() {
	setlocale(LC_ALL, "RU");
	cout << "1:";
	int mass1[10];
	for (int i = 0; i < 10; i++) {
		mass1[i] = i * i;
	}
	for (int i = 0; i < 10; i++) {
		cout << "   " << mass1[i];
	} 
	cout << "\n";
	
	cout << "2:";
	int mass2[10];
	
	for (int i = 0; i < 10; i++) {
		*(mass2 + i) = i * i;
		cout << "   " << *(mass2 + i);

	}
	
	cout << endl;
	cout << "3:";
	int* mass3 = new int[10];
	for (int i = 0; i < 10; i++) {
		mass3[i] = i * i;
		cout << "   " << mass3[i];
	}
	delete[] mass3;
	cout << "\n" << "4:";
	int* mass4 = new int[10];
	for (int i = 0; i < 10; i++) {
		*(mass4 + i) = i * i;
		cout << "   " << *(mass4 + i);
	}
	delete[] mass4;


}