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

        List(){
            first = nullptr;
        }

        void create(int a[], int size);
        void display(Node* p);
        int length(Node* p);
};

void List::create(int a[], int size){
    Node* t;
    Node* last;
    first = new Node;
    first->data = a[0];
    first->prev = nullptr;
    first->next = nullptr;
    last = first;
    for (int i = 1; i < size; i++)
    {
        t = new Node;
        t->data = a[i];
        t->next = last->next;
        t->prev = last;
        last->next = t;
        last = t;
        
    }
    
}

void List::display(Node* p){
    while(p){
        cout<<p->data<<" ";
        p = p->next;
    }
    cout<<endl;
}

int List::length(Node* p){
    int length = 0;
    while(p){
        length++;
        p = p->next;
    }
    return length;
}