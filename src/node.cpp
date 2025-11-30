#include "node.hpp"

Node::Node(Link* data, Node* next) {
   this->data = data;
   this->next = next;
}

Link* Node::get_data() {
   return data;
}

Node* Node::get_next() {
   return next;
}

void Node::set_next(Node* next) {
   this->next = next;
}
