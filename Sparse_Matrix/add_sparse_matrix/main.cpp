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
                k++;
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
            bool foundA = (a < num && E[a].i == i && E[a].j == j);
            bool foundB = (b < S.num && S.E[b].i == i && S.E[b].j == j);
            if(foundA && foundB){
                a++;
                b++;
                new_num++;
            }
            else if(foundA){
                a++;
                new_num++;
            }
            else if(foundB){
                b++;
                new_num++;
            }
        }
        
    }

    delete [] T.E;

    T.E = new Element[new_num];
    
    a = 0;
    b = 0;

    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
           bool foundA = (a < num && E[a].i == i && E[a].j == j);
           bool foundB = (b < S.num && S.E[b].i == i && S.E[b].j == j);
           if(foundA && foundB){
            int sum = E[a].x + S.E[b].x;
            if(sum != 0){
                T.E[c].i = i;
                T.E[c].j = j;
                T.E[c].x = sum;
                a++;
                b++;
                c++;
            }
           }
           else if(foundA){
            T.E[c].i = i;
            T.E[c].j = j;
            T.E[c].x = E[a].x;
            a++;
            c++;
           }
           else if(foundB){
            T.E[c].i = i;
            T.E[c].j = j;
            T.E[c].x = S.E[b].x;
            b++;
            c++;
           }
        }
        
    }
    

}


int main(){
    Sparse s1(5,6);
    Sparse s2(5,6);
    Sparse s3(5,6);
    s1.create();
    cout<<"1st Matrix created \n";
    s2.create();
    cout<<"2nd Matrix created \n";
    s1.add(s2,s3);
    s3.display();
}