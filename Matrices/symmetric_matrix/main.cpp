#include <iostream>
using namespace std;

class Symmetric_Matrix{
    private:
        int* A;
        int n;


    public:
        Symmetric_Matrix( int n){
            this->n = n;
            int size = n*(n+1)/2;
            A = new int[size];
        }

        void set_row_major(int i, int j, int num);
        int get_row_major(int i, int j);
        void display();

        ~Symmetric_Matrix();
};

void Symmetric_Matrix::set_row_major(int i, int j, int num){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(j <= i){
            A[((i*(i-1))/2)+(j-1)] = num;
        }
    }
}



int Symmetric_Matrix::get_row_major(int i, int j){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(j <= i){
            return A[((i*(i-1))/2)+(j-1)];
        }
        else {
            return A[((j*(j-1))/2)+(i-1)];
        }
    }
    else {
        return 0;
    }
}

void Symmetric_Matrix::display(){
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<get_row_major(i,j)<<" ";
        }
        cout<<endl;
    }
    
}

Symmetric_Matrix::~Symmetric_Matrix(){
    delete [] A;
}

int main(){
    Symmetric_Matrix A(5);

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            if(j <= i){
                int num;
                cin>>num;
                A.set_row_major(i,j,num);
            }
        }
        
    }
    A.display();
    return 0;
}