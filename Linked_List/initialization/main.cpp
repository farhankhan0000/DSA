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
            first = new Node;
            last = new Node;
        }

        void set();
        void get();

        ~List(){
            delete last;
            Node* current = first;
            while(current != nullptr){
                delete current;
                current = current->next;
            }
            delete first;
        }
};

void List::set(){
    int a[] = {1, 2, 3, 4, 5};
            first->data = a[0];
            first->next = nullptr;
            last = first;

            for (int i = 1; i < 5; i++)
            {
                Node* current = new Node;
                current->data = a[i];
                current->next = nullptr;
                last->next = current;
                last = current;
            }
}

void List::get(){
            Node* current;
            current = first;
            while(current != 0){
                cout<<current->data<<" ";
                current = current->next;
            }
}

int main(){
    List L;
    L.set();
    L.get();
    return 0;
}