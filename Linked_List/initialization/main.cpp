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

        void set(){
            
        }
};

int main(){
    
}