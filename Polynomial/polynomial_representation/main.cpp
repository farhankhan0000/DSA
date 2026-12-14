#include <iostream>
using namespace std;

class Term{
    public:
        int coeff;
        int expo;
};

class Poly{
    private:
        int n;
        Term* t;

    public:
        Poly(int n){
            this->n = n;
            t = nullptr;
        }

        void create();
        void display();

        ~Poly(){
            delete [] t;
        }
};

void Poly::create(){
    t = new Term[n];
    for (int i = 0; i < n; i++)
    {
        cout<<"Term no 1: "<<i+1<<endl;
        cout<<"Enter the coefficient of the term\n";
        cin>>t[i].coeff;
        cout<<"Enter the exponent of the term\n";
        cin>>t[i].expo;
    }
    
}

void Poly::display(){
    for (int i = 0; i < n; i++)
    {
        cout<<t[i].coeff<<" "<<t[i].expo;
    }
    
}
