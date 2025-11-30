#include <iostream>
#include "src/list.h"

using namespace std;

int main() {
  LinkedList list;

  Link* gold = new Link("Gold");
  Link* silver = new Link("Silver");
  Link* bronze = new Link("Bronze");

  list.append(gold);
  list.append(silver);
  list.append(bronze);

  list.traverse();

  return 0;
}
