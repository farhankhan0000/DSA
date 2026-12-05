#include <iostream>
#include <stdexcept>
using namespace std;

class Upper_Triangular_Matrix{
    private:
        int** A;
        int n;

    public:
        Upper_Triangular_Matrix(int size){
            n = size;
            A = new int* [n];

            for (int i = 0; i < n; i++)
            {
                A[i] = new int[n]{};
            }
        }

        void set_matrix(int i, int j, int num);
        int get_matrix(int i, int j);
        void display();
        ~Upper_Triangular_Matrix();
};

void Upper_Triangular_Matrix::set_matrix(int i, int j, int num){
    if(i >= 0 && i < n && j >= 0 && j < n){
        if(i <= j){
            A[i][j] = num;
        }
    }
    else{
        throw out_of_range("Invalid index");
    }
}

int Upper_Triangular_Matrix::get_matrix(int i, int j){
    if(i >= 0 && i < n && j >= 0 && j < n){
        if(i <= j){
            return A[i][j];
        }
        else{
            return 0;
        }
    }
    else{
        throw out_of_range("Invalid index");
    }
}

void Upper_Triangular_Matrix::display(){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<<A[i][j]<<" ";
        }
        cout<<endl;
    }
}

Upper_Triangular_Matrix::~Upper_Triangular_Matrix(){
    for (int i = 0; i < n; i++)
    {
        delete [] A[i];
    }
    delete [] A;
}

int main(){
    Upper_Triangular_Matrix A(5);
    for (int i = 0; i < 5; i++)
    {
        for (int j = i; j < 5; j++)
        {
            int num;
            cin>>num;
            A.set_matrix(i,j,num);
        }
        
    }
    A.display();
    return 0;
}