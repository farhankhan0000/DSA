#include <iostream>
#include <cmath>
using namespace std;

class Term{
    public:
        int coeff;
        int expo;
};

class Poly{
    private:
        int num;
        Term* t;

    public:
        Poly(int num){
            this->num = num;
            t = nullptr;
        }

        void create();
        void display();
        void evaluate(int x);
        void add(Poly& P, Poly& S);

        ~Poly(){
            delete [] t;
        }
};

void Poly::create(){
    t = new Term[num];
    for (int i = 0; i < num; i++)
    {
        cout<<"Term no 1: "<<i+1<<endl;
        cout<<"Enter the coefficient of the term\num";
        cin>>t[i].coeff;
        cout<<"Enter the exponent of the term\num";
        cin>>t[i].expo;
    }
    
}

void Poly::display(){
    for (int i = 0; i < num; i++)
    {
        cout<<t[i].coeff<<" "<<t[i].expo;
    }
    
}

void Poly::evaluate(int x){
    int sum = 0;
    for (int i = 0; i < num; i++)
    {
        sum += t[i].coeff * pow(x, t[i].expo);
    }
    cout<<sum;
}

void Poly::add(Poly& P, Poly& S){
    int i = 0;
    int j = 0;
    int k = 0;
    int new_num = 0;
    while(i < num && j < P.num){
        if(t[i].expo > P.t[j].expo){
            new_num ++;
            i++;
        }
        else if(t[i].expo < P.t[j].expo){
            new_num++;
            j++;
        }
        else if(t[i].expo == P.t[j].expo){
            new_num++;
            i++;
            j++;
        }
    }
    delete [] S.t;
    S.t = new Term[new_num];
    i = 0;
    j = 0;
    while(i < num && j < P.num && k < new_num){
        if(t[i].expo > P.t[j].expo){
            S.t[k].coeff = t[i].coeff;
            i++;
            k++;
        }
        else if(t[i].expo < P.t[j].expo){
            S.t[k].coeff = P.t[j].expo;
            j++;
            k++;
        }
        else if(t[i].expo == P.t[j].expo){
            int sum = t[i].expo + P.t[j].expo;
            if(sum != 0){
                S.t[k].coeff = sum;
                k++;
                i++;
                j++;
            }
        }
    }
}

int main(){
    Poly P1(3);
    Poly P2(5);
    Poly P3(5);
    P1.create();
    cout<<"First Polynomial is created\n";
    P2.create();
    cout<<"Second Polynomial is created\n";
    P3.add(P1,P2);
    P3.display();
}