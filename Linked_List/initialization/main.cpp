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
            first = new Node();
            last = new Node();
            first = nullptr;
            last = nullptr;
        }

        void set();
        void get();

        ~List();
};

void List::set(){
    int a[] = {1, 2, 3, 4, 5};
            first->data = a[0];
            first->next = nullptr;
            last = first;

            for (int i = 1; i < 5; i++)
            {
                Node* current;
                current->data = a[i];
                current->next = nullptr;
                last->next = current;
                last = current;
            }
}

void List::get(){
            int i = 0;
            Node* current;
            current = first;
            while(current->next != 0){
                cout<<current->data<<" ";
                current = current->next;
            }
}

int main(){
    
}