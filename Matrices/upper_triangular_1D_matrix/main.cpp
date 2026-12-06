#include <iostream>
using namespace std;

class Upper_Triangular_Matrix{
    private:
        int* A;
        int n;


    public:
        Upper_Triangular_Matrix( int n){
            this->n = n;
            int size = n*(n+1)/2;
            A = new int[size]{};
        }

        void set_row_major(int i, int j, int num);
        void set_column_major(int i, int j, int num);
        int get_row_major(int i, int j);
        int get_column_major(int i, int j);
        void display();

        ~Upper_Triangular_Matrix();
};

void Upper_Triangular_Matrix::set_row_major(int i, int j, int num){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(i <= j){
            A[(n*(i-1))-(((i-2)*(i-1))/2)+(j-1)] = num;
        }
    }
}

void Upper_Triangular_Matrix::set_column_major(int i, int j, int num){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(i <= j){
            A[((j*(j-1))/2)+(i-1)] = num;
        }
    }
}

int Upper_Triangular_Matrix::get_row_major(int i, int j){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(i <= j){
            return A[(n*(i-1))-(((i-2)*(i-1))/2)+(j-1)];
        }
        else{
            return 0;
        }
    }
    else {
        return 0;
    }
}

int Upper_Triangular_Matrix::get_column_major(int i, int j){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(j <= i){
            return A[((j*(j-1))/2)+(i-1)];
        }
        else{
            return 0;
        }
    }
    else{
        return 0;
    }
}

void Upper_Triangular_Matrix::display(){
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<get_row_major(i,j)<<" ";
        }
        cout<<endl;
    }
    
}

Upper_Triangular_Matrix::~Upper_Triangular_Matrix(){
    delete [] A;
}

int main(){
    Upper_Triangular_Matrix A(5);

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            if(i <= j){
                int num;
                cin>>num;
                A.set_row_major(i,j,num);
            }
        }
        
    }
    A.display();
    return 0;
}