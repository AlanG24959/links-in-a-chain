#pragma once
#include "node.hpp"

class LinkedList {
private:
    Node* head;

public:
    LinkedList();
    void append(Link* link);
    void traverse();
    Node* head_for_test();
};
