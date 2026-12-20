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
        void Rget(Node* current);

        ~List(){
            Node* current = first;
            while(current != nullptr){
                Node* temp = current->next;
                delete current;
                current = temp;
            }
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

void List::Rget(Node* current){
    if(current != nullptr){
        cout<<current->data<<" ";
        Rget(current->next);
    }
}


int main(){
    List L;
    L.set();
    L.Rget(L.first);
    return 0;
}