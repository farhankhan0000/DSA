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
        int count(Node* current);
        int sum(Node* current);
        int max(Node* current);
        Node* improved_search(Node* current, int key);
        Node* search(Node* current, int key);
        void insert(int index, int x);
        void insert_sorted(int x);
        void insert_last(int x);
        void delete_node(int index);
        bool check_sort();
        void remove_duplicated_sorted();
        void reverse_element(int size);
        void reverse_node();
        void reverse_node_recursive(Node* q, Node* p);
        int Rsum(Node* current);
        void Rget(Node* current);
        int Rcount(Node* current);
        int Rmax(Node* current);
        Node* Rsearch(Node* current, int key);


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

int List::count(Node* current){
    int count = 0;
    while(current){
        count++;
        current = current->next;
    }
    return count;
}

int List::sum(Node* current){
    int sum = 0;
    while(current){
        sum += current->data;
        current = current->next;
    }
    return sum;
}

int List::max(Node* current){
    int max = -32678;
    while(current){
        if(current->data > max){
            max = current->data;
        }
        current = current->next;
    }
    return max;
}

Node* List::search(Node* current, int key){
    while(current){
        if(current->data == key){
            return current;
        }
        current = current->next;
    }
    return 0;
}

Node* List::improved_search(Node* current, int key){
    Node* q = nullptr;
    while (current)
    {
        if(key == current->data){
            if(q!=nullptr){
                q->next = current->next;
                current->next = first;
                first = current;
            }
            return current;
        }
        q = current;
        current = current->next;
    }
    return 0;
    
}

void List::insert(int index, int x){
    Node* new_node = new Node;
    new_node->data = x;
    if(index == 0){
        new_node->next = first;
        first = new_node;
    }
    else {
        Node* p = new Node;
        p = first;
        for (int i = 0; i < index-1; i++)
        {
            p = p->next;
        }
        new_node->next = p->next;
        p->next = new_node;
    }
}

void List::insert_sorted(int x){
    Node* new_node = new Node;
    new_node->data = x;
    new_node->next = nullptr;

    if(new_node->data < first->data){
        new_node->next = first;
        first = new_node;
    }
    else{
        Node* p = new Node;
        Node* q = nullptr;
        p = first;
        while(p && p->data < new_node->data){
            q = p;
            p = p->next;
        }
        new_node->next = q->next;
        q->next = new_node;
    }
}

void List::remove_duplicated_sorted(){
    Node* p = new Node;
    p = first;
    Node* q = new Node;
    q = first->next;

    while(q != nullptr){
        if(p->data != q->data){
            p = q;
            q = q->next;
        }
        else{
            p->next = q->next;
            delete q;
            q = p->next;
        }
    }
}

void List::delete_node(int index){
    Node* p = new Node;
    p = first;
    if(index == 1){
        first = first->next;
        p = nullptr;
        delete p;
    }
}

bool List::check_sort(){
    int x = -32678;
    Node* p = new Node;
    p = first;
    while(p != nullptr){
        if(p->data < x){
            return false;
        }
        x = p->data;
        p = p->next;
    }
    return true;
}

void List::reverse_element(int size){
    int * a = new int[size];
    int i = 0;
    Node* p = new Node;
    p = first;
    while(p != nullptr){
        a[i++] = p->data;
        p = p->next;
    }
    p = first;
    i = size-1;
    while(p != nullptr){
        p->data = a[i--];
        p = p->next;
    }
}

void List::reverse_node(){
    Node* p = first;
    Node* q = nullptr;
    Node* r = nullptr;
    
    while(p != nullptr){
        r = q;
        q = p;
        p = p->next;
        q->next = r;
    }
    first = q;
}

void List::reverse_node_recursive(Node* q, Node* p){
    if(p!=nullptr){
        reverse_node_recursive(p, p->next);
        p->next = q;
    }
    else{
        first = q;
    }
}

Node* List::Rsearch(Node* current, int key){
    if(current == 0){
        return 0;
    }
    if(key==current->data){
        return current;
    }
    return Rsearch(current->next,key);
}

int List::Rsum(Node* current){
    if(current == 0){
        return 0;
    }
    return Rsum(current->next) + current->data;
}

void List::Rget(Node* current){
    if(current != nullptr){
        cout<<current->data<<" ";
        Rget(current->next);
    }
}

void List::insert_last(int x){
    Node* p = new Node;
    p->data = x;
    p->next = nullptr;
    if(first==0){
        first = last = p;
    }
    else{
        last->next = p;
        last = p;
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

int List::Rmax(Node* current){
    int x = 0;
    if(current == 0){
        return INT_MIN;
    }
    x = Rmax(current->next);
    if(x > current->data){
        return x;
    }
    else{
        return current->data;
    }

}



int main(){
    // int a[] = {12, 15, 20, 30, 45};
    // List L;
    // L.set(a, 5);
    // Node*p = L.improved_search(L.first, 12);
    // if(p!=nullptr){
    //     cout<<p->data<<" \n";
    // }
    // L.insert(4, 33);
    List L;
    int no_of_elements;
    cout<<"Enter the no of elements to insert\n";
    cin>>no_of_elements;
    for(int i = 0; i < no_of_elements; i++){
        int x;
        cout<<"Enter the elment \n";
        cin>>x;
        L.insert_last(x);

    }
    // L.insert_sorted(20);
    // cout<<L.check_sort();
    L.Rget(L.first);
    L.reverse_node_recursive(nullptr, L.first);
    // L.remove_duplicated_sorted();
    L.Rget(L.first);
    return 0;
}