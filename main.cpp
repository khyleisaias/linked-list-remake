#include "node.hpp"

using namespace std;

int main() {
    LL::insertFirst(10);
    LL::insertFirst(11);
    LL::insertFirst(12);
    LL::insertAtPosition(25, 3);
    LL::insertFirst(13);
    LL::insertFirst(14);
    LL::insertLast(5);
    LL::printList();
    LL::deleteFirst();
    LL::printList();
}
