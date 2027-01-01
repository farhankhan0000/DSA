#include <iostream>
using namespace std;

class Node{
    public:
        Node* prev;
        int data;
        Node* next;
};

class List{
    public:
        Node* first;
        Node* last;

        List(){
            first = nullptr;
            last = nullptr;
        }

};