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
        void add(Sparse& S, Sparse& T);
};

void Sparse::create(){
    cout<<"Enter the total number of elements: \n";
    cin>>num;
    E = new Element[num];
    for (int a = 0; a < num; a++)
    {
        cout<<"Enter the row for the element\n";
        cin>>E[a].i;
        cout<<"Enter the column for the element\n";
        cin>>E[a].j;
        cout<<"Enter the element\n";
        cin>>E[a].x;
    }
    
}

void Sparse::display(){
    int k = 0;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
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

void Sparse::add(Sparse& S, Sparse& T){
    int a = 0;
    int b = 0;
    int c = 0;
    int new_num = 0;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if(a < num && b < S.num){
                if((E[a].i==i && E[a].j == j) || (S.E[b].i==i && S.E[b].j == j)){
                if(E[a].i==S.E[b].i && E[a].j == S.E[b].j){
                    S.E[b].x += E[a].x;
                    a++;
                    b++;
                    new_num++;
                }
                else if(E[a].i < S.E[b].i ){
                    a++;
                    new_num++;
                }
                else if(E[a].i == S.E[b].i && E[a].j < S.E[b].j){
                    a++;
                    new_num++;
                }
                else{
                    b++;
                    new_num++;
                }
            }
            }
        }
        
    }

    T.E = new Element[new_num];
    
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if((E[a].i==i && E[a].j == j) || (S.E[b].i==i && S.E[b].j == j)){
                if(E[a].i==S.E[b].i && E[a].j == S.E[b].j){
                    T.E[c].x = S.E[b].x + E[a].x;
                    a++;
                    b++;
                    c++;
                }
                else{
                    T.E[c].x = S.E[a].x + E[a].x;
                }
            }
        }
        
    }
    

}