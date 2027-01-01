#include <iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
};

class Circular_List{
    public:
        Node* first;
        Node* last;

        Circular_List(){
            first = nullptr;
            last = nullptr;
        }

        void insert_last(int num);
        void get(Node* current);
        void Rget(Node* current);
        void create_circular_list(int a[], int size);

        ~Circular_List(){
            delete [] first;
        }
};

void Circular_List::insert_last(int num){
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

void Circular_List::get(Node* current){
    do{
        cout<<current->data<<" ";
        current = current->next;
    }while(current!=first);
}

void Circular_List::Rget(Node* current){
    static int flag = 0;
    if(current != first || flag == 0){
        flag = 1;
        cout<<current->data<<" ";
        Rget(current->next);
    }
    flag = 0;
}


void Circular_List::create_circular_list(int a[], int size){
    for (int i = 0; i < size; i++)
    {
        insert_last(a[i]);
    }
    last->next = first;
}


int main(){
    Circular_List L;
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    int * arr = new int[size];
    cout<<"Enter the elements you want to put in list: ";
    for (int i = 0; i < size; i++)
    {
        cin>>arr[i];
    }
    L.create_circular_list(arr, size);
    // L.get(L.first);
   
    
}