#include <iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
};

class Circular_List{
    public:
        Node* head;
        Node* last;

        Circular_List(){
            head = nullptr;
            last = nullptr;
        }

        void insert_last(int num);
        void get(Node* current);
        void Rget(Node* current);
        void create_circular_list(int a[], int size);
        void insert(Node* current, int index, int x);
        int length(Node* current);
        void delete_node(Node* current, int index);

        ~Circular_List(){
            delete [] head;
        }
};

void Circular_List::insert_last(int num){
    Node* p = new Node;
    p->data = num;
    p->next = nullptr;
    if(head == 0){
        head = last = p;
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
    }while(current!=head);
}

void Circular_List::Rget(Node* current){
    static int flag = 0;
    if(current != head || flag == 0){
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
    last->next = head;
}

int Circular_List::length(Node* current){
    int length;
    do{
        length++;
        current = current->next;
    }while(current != head);
    return length;
}

void Circular_List::insert(Node* p, int index, int x){
    Node* t;
    if(index < 0 || index > length(p)){
        return;
    }
    if(index == 0){
        t = new Node;
        t->data = x;
        if(head==NULL){
            head = t;
            head->next = head;
        }
        else{
            while(p->next != head){
                p = p->next;
            }
            t->next = head;
            p->next = t;
            head = t;
        }
        
    }
    else{
        for (int i = 0; i < index-1; i++)
        {
            p = p->next;
        }
        t = new Node;
        t->data = x;
        t->next = p->next;
        p->next = t;
        
    }

}

void Circular_List::delete_node(Node* p, int index){
    int x;
    if(index < 1 || index > length(p)){
        cout<<"wrong index"<<endl;
        return;
    }
    if(index == 1){
        while(p->next != NULL){
            p = p->next;
        }
        p->next = head->next;
        x = head->data;
        delete head;
        head = p->next;
    }
    else{
        for (int i = 0; i < index-2; i++)
        {
            p = p->next;
        }
        Node* q = new Node;
        q = p->next;
        p->next = q->next;
        x = q->data;
        delete q;

    }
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
    L.insert(L.head, 5, 10);
    L.Rget(L.head);
   
    
}