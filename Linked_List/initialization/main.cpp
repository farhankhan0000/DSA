#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
};

int main() {

    Node* first = new Node;
    Node* second = new Node;
    Node* third = new Node;

    first->data = 10;
    first->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = nullptr;

    return 0;
}