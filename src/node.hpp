#pragma once
#include "link.hpp"

class Node {
private:
    Link* data;
    Node* next;

public:
    Node(Link* data, Node* next = nullptr);
    Link* get_data();
    Node* get_next();
    void set_next(Node* next);
};
