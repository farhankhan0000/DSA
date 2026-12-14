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
        cout<<t[i].coeff<<" "<<t[i].expo<<" ";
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
    delete [] S.t;
    S.t = new Term[num+P.num];
    i = 0;
    j = 0;
    while(i < num && j < P.num){
        if(t[i].expo > P.t[j].expo){
            S.t[k].coeff = t[i].coeff;
            S.t[k].expo = t[i].expo;
            i++;
            k++;
        }
        else if(t[i].expo < P.t[j].expo){
            S.t[k].coeff = P.t[j].coeff;
            S.t[k].expo = P.t[j].expo;
            j++;
            k++;
        }
        else if(t[i].expo == P.t[j].expo){
            int sum = t[i].coeff + P.t[j].coeff;
            if(sum != 0){
                S.t[k].coeff = sum;
                S.t[k].expo = t[i].expo;
                k++;
                i++;
                j++;
            }
        }
    }

    while(i < num){
        S.t[k].coeff = t[i].coeff;
        S.t[k].expo = t[i].expo;
        k++;
        i++;
    }

    while(j < P.num){
        S.t[k].coeff = P.t[j].coeff;
        S.t[k].expo = P.t[j].expo;
        k++;
        j++;
    }

    S.num = k;
}

int main(){
    Poly P1(3);
    Poly P2(5);
    Poly P3(0);
    P1.create();
    cout<<"First Polynomial is created\n";
    P2.create();
    cout<<"Second Polynomial is created\n";
    P1.add(P2,P3);
    P3.display();
}