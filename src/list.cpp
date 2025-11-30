#include "list.h"
#include <iostream>
using namespace std;

LinkedList::LinkedList() {
    head = nullptr;
}

void LinkedList::append(Link* link) {
    Node* newNode = new Node(link);
    if (!head) {
        head = newNode;
        return;
    }
    Node* current = head;
    while (current->get_next() != nullptr) {
        current = current->get_next();
    }
    current->set_next(newNode);
}

void LinkedList::traverse() {
    Node* current = head;
    while (current != nullptr) {
        cout << current->get_data()->get_material() << endl;
        current = current->get_next();
    }
}

Node* LinkedList::head_for_test() {
    return head;
}
