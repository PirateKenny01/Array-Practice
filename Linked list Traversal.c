#include <iostream>
#include <conio.h>
#include <string>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void traverseLinkedList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node();
    head->data = 1;
    head->next = new Node();
    head->next->data = 2;
    head->next->next = new Node();
    head->next->next->data = 3;
    head->next->next->next = nullptr;

    cout << "Linked List elements: ";
    traverseLinkedList(head);


    getch;

}
