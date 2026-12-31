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
        void create(int a[], int size);
        void create_loop_list(int a[], int size);
        bool check_loop(Node* current);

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

void List::get(Node* current){
    while(current!=nullptr){
        cout<<current->data<<" ";
        current = current->next;
    }
}

void List::create(int a[], int size){
    for (int i = 0; i < size; i++)
    {
        insert_last(a[i]);
    }
}

void List::create_loop_list(int a[], int size){
    for (int i = 0; i < size; i++)
    {
        insert_last(a[i]);
    }
    last->next = first;
}

bool List::check_loop(Node* current){
    Node* p;
    Node* q;
    p = q = current;
    while(q != nullptr && q->next != nullptr){
        p = p->next;
        q = q->next;
        q = q->next;
        if(p == q){
            return true;
        }
    }
    return false;
}

int main(){
    List L;
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    int * arr = new int[size];
    cout<<"Enter the elements you want to put in list: ";
    for (int i = 0; i < size; i++)
    {
        cin>>arr[i];
    }
    L.create_loop_list(arr, size);
    // L.get(L.first);
    cout<<L.check_loop(L.first);
    
}