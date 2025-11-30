#include <catch2/catch_test_macros.hpp>
#include "../src/link.hpp"
#include "../src/node.hpp"
#include "../src/list.h"

TEST_CASE("LinkedList basic functionality") {
    LinkedList list;
    Link* gold = new Link("Gold");
    Link* silver = new Link("Silver");
    Link* bronze = new Link("Bronze");
    list.append(gold);
    list.append(silver);
    list.append(bronze);
    Node* current = list.head_for_test();
    REQUIRE(current->get_data()->get_material() == "Gold");
    current = current->get_next();
    REQUIRE(current->get_data()->get_material() == "Silver");
    current = current->get_next();
    REQUIRE(current->get_data()->get_material() == "Bronze");
    REQUIRE(current->get_next() == nullptr);
}
