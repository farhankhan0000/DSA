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

        void set(int a[], int array_size);
        void get();
        


        ~List(){
            Node* current = first;
            while(current != nullptr){
                Node* temp = current->next;
                delete current;
                current = temp;
            }
        }
};

void List::set(int a[], int array_size){
            if(array_size == 0){
                return;
            }
            first = new Node;
            first->data = a[0];
            first->next = nullptr;
            last = first;

            for (int i = 1; i < array_size; i++)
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