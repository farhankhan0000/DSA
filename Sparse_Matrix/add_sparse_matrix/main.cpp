#include <iostream>
using namespace std;

class Element{
    public:
        int i;
        int j;
        int x;
};

class Sparse{
    private:
        int num;
        int n;
        int m;
        Element* E;

    public:
        Sparse(int m, int n){
            this->m = m;
            this->n = n;
            E = nullptr;
            num = 0;
        }

        void create();
        void display();
        void add(Sparse& S);
};

void Sparse::create(){
    cout<<"Enter the total number of elements: \n";
    cin>>num;
    E = new Element[num];
    for (int l = 0; l < num; l++)
    {
        cout<<"Enter the row for the element\n";
        cin>>E[l].i;
        cout<<"Enter the column for the element\n";
        cin>>E[l].j;
        cout<<"Enter the element\n";
        cin>>E[l].x;
    }
    
}

void Sparse::display(){
    int k = 0;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if(E[k].i==i && E[k].j==j){
                cout<<E[k].x<<" ";
            }
            else{
                cout<<"0 ";
            }
        }
        cout<<endl;
        
    }
    
}

void Sparse::add(Sparse& S){
    int l = 0;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if(E[l].i==i && E[l].j == j){
                if(E[l].i==S.E[l].i && E[l].j == S.E[l].j){
                    S.E[l].x += E[l].x;
                    l++;
                }
                else{
                    S.E[l].x += E[l].x;
                }
            }
        }
        
    }
    

}