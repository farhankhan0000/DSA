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
        Node* second;
        Node* third;
        Node* last;

        List(){
            first = nullptr;
            second = nullptr;
            third = nullptr;
            last = nullptr;
        }

        void set1(int a[], int array_size);
        void set2(int a[], int array_size);
        void merge();
        void get(Node* current);
        


        ~List(){
            Node* current = first;
            while(current != nullptr){
                Node* temp = current->next;
                delete current;
                current = temp;
            }
        }
};

void List::set1(int a[], int array_size){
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

void List::set2(int a[], int array_size){
            if(array_size == 0){
                return;
            }
            second = new Node;
            second->data = a[0];
            second->next = nullptr;
            last = second;

            for (int i = 1; i < array_size; i++)
            {
                Node* current = new Node;
                current->data = a[i];
                current->next = nullptr;
                last->next = current;
                last = current;
            }
}

void List::merge(){
    if(first->data < last->data){
        third = last = first;
        first = first->next;
        last->next = nullptr;
    }
    else if(first->data > last->data){
        third = last = second;
        second = second->next;
        last->next = nullptr;
    }
    while(first != nullptr && second != nullptr){
        if(first->data < second->data){
            last->next = first;
            last = first;
            first = first->next;
            last->next = nullptr;
        }
        else{
            last->next = second;
            last = second;
            second = second->next;
            last->next = nullptr;
        }
    }
    if(first!=nullptr){
        last->next = first;
    }
    else if(second!=nullptr){
        last->next = second;
    }
}

void List::get(Node* current){
            while(current != 0){
                cout<<current->data<<" ";
                current = current->next;
            }
}

int main(){
    List L;
    int a[] = {5, 10, 15, 20, 25};
    int b[] = {18, 19, 21, 40, 50};
    L.set1(a, 5);
    L.set2(b, 5);
    // L.get(L.first);
    // L.get(L.second);
    L.merge();
    L.get(L.third);
    return 0;
}