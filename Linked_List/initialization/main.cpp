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
        int count(Node* current);
        int Rcount(Node* current);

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

int List::count(Node* current){
    int count = 0;
    while(current){
        count++;
        current = current->next;
    }
    return count;
}

void List::Rget(Node* current){
    if(current != nullptr){
        cout<<current->data<<" ";
        Rget(current->next);
    }
}

int List::Rcount(Node* current){
    if(current == 0){
        return 0;
    }
    else{
        return count(current->next) + 1;
    }
}


int main(){
    List L;
    L.set();
    L.Rget(L.first);
    cout<<L.count(L.first);
    return 0;
}