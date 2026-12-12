#include <iostream>
#include <stdexcept>
using namespace std;

class Element{
    public:
        int i;
        int j;
        int x;
};

class Sparse{
    public:
        int m;
        int n;
        int num;
        Element* E;

        Sparse(int row, int column){
            m = row;
            n = column;
            num = 0;
            E = nullptr;
        }

        ~Sparse(){
            delete [] E;
        }

        void create();

        void show();


};

void Sparse::create(){
    cout<<"Enter dimensions\n";
    cin>>m>>n;
    cout<<"Enter total number of elements\n";
    cin>>num;
    E = new Element[num];
    cout<<"Enter all elements\n";
    for (int l = 0; l < num; l++)
    {
        cout<<"Enter the row of the element\n";
        cin>>E[l].i;
        cout<<"Enter the column of the element\n";
        cin>>E[l].j;
        cout<<"Enter the element\n";
        cin>>E[l].x;
    }
    
}

void Sparse::show(){
    for (int i = 0; i < num; i++)
    {
        cout<<E[i].x<<" ";
    }
    
}
