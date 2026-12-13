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
        void display();


};

void Sparse::create(){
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

void Sparse::display(){
    int k = 0;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if(E[k].i == i && E[k].j == j){
                cout<<E[k++].x<<" ";
            }
            else{
                cout<<"0 ";
            }
        }
        cout<<endl;
    }
    
}


int main(){
    Sparse M(4,5);
    M.create();
    M.display();
    return 0;
}