#include <iostream>
using namespace std;

class Node{
    public:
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

        void insert_last(int num);
        void get(Node* current);

        ~List(){
            delete [] first;
        }
};

void List::insert_last(int num){
    Node* p = new Node;
    p->data = num;
    p->next = nullptr;
    if(first == 0){
        first = last = p;
    }
    else{
        last->next = p;
        last = p;
    }
}