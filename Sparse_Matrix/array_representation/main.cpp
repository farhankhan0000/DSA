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

        void create();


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
        cin>>E[l].i;
        cin>>E[l].j;
        cin>>E[l].x;
    }
    
}
