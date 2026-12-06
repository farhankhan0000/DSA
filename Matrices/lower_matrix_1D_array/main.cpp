#include <iostream>
using namespace std;

class Lower_Triangular_Matrix{
    private:
        int* A;
        int n;
        int size;

    public:
        Lower_Triangular_Matrix(int size, int n){
            this->n = n;
            this->size = size;
            A = new int[size]{};
        }

        void set_row_major(int i, int j, int num);
        void set_column_major(int i, int j, int num);
        int get_row_major(int i, int j);
        int get_column_major(int i, int j);
        void display();

        ~Lower_Triangular_Matrix();
};

void Lower_Triangular_Matrix::set_row_major(int i, int j, int num){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(j <= i){
            A[((i*(i-1))/2)+(j-1)] = num;
        }
    }
}

void Lower_Triangular_Matrix::set_column_major(int i, int j, int num){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(j <= i){
            A[((n*(j-1)) - (((j-1)*(j-2))/2)) + (i-j)] = num;
        }
    }
}

int Lower_Triangular_Matrix::get_row_major(int i, int j){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(j <= i){
            return A[((i*(i-1))/2)+(j-1)];
        }
        else{
            return 0;
        }
    }
    else {
        return 0;
    }
}

int Lower_Triangular_Matrix::get_column_major(int i, int j){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(j <= i){
            return A[((n*(j-1)) - (((j-1)*(j-2))/2)) + (i-j)];
        }
        else{
            return 0;
        }
    }
    else{
        return 0;
    }
}

void Lower_Triangular_Matrix::display(){
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<get_row_major(i,j)<<" ";
        }
        cout<<endl;
    }
    
}

Lower_Triangular_Matrix::~Lower_Triangular_Matrix(){
    delete [] A;
}

int main(){
    Lower_Triangular_Matrix A(15, 5);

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