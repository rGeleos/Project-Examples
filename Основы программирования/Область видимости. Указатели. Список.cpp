#include <iostream>
using namespace std;
struct Node {
	Node* next;
	int data;
};
int main() {
	setlocale(LC_ALL, "RU");
	Node* head = nullptr;
	for (int i = 0; i < 10; i++) {
		Node* newNode = new Node;
		newNode->data = i + 1;
		newNode->next = head;
		head = newNode;
	}
	Node* current = head;
	while (current != nullptr) {
		cout << current->data << " ";
		current = current->next;

	}
	current = head;
	while (current != nullptr) {
		Node* temp = current;
		current = current->next;
		delete temp;
	}
	return 0;
}