#include <iostream>
#include <stdexcept>
using namespace std;

class Lower_Triangular_Matrix{
    private:
        int** A;
        int n;

    public:
        Lower_Triangular_Matrix(int n){
            this->n = n;
            A = new int*[n];

            for(int i = 0; i < n; i++){
                A[i] = new int[n]{};
            }
        }

        void set_matrix(int i, int j, int x);

        int get_matrix(int i, int j);

        void display_matrix();

        ~Lower_Triangular_Matrix();


};

void Lower_Triangular_Matrix::set_matrix(int i, int j, int x){
    if(i >= 0 && i < n && j >= 0 && j < n){
        if(j <= i){
        A[i][j] = x;
    }
    else{
        throw out_of_range("Invalid matrix position");
    }
    }
}

int Lower_Triangular_Matrix::get_matrix(int i, int j){
    if(i >= 0 && i < n && j >= 0 && j < n){
        if(j <= i){
            return A[i][j];
        }
        else{
            return 0;
        }
    }
    else{
        throw out_of_range("Invalid matrix Postion");
    }
}

void Lower_Triangular_Matrix::display_matrix(){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout<<A[i][j]<<" ";
        }
        cout<<endl;
    }
}

Lower_Triangular_Matrix::~Lower_Triangular_Matrix(){
    for (int i = 0; i < n; i++)
    {
        delete [] A[i];
    }
    delete [] A;
}

int main(){
    Lower_Triangular_Matrix A(5);
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            int num;
            cin>>num;
            A.set_matrix(i,j,num);
        }
        
    }
    A.display_matrix();
    return 0;
}