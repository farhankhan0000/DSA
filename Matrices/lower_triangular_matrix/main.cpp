#include <iostream>
using namespace std;

class Upper_Triangular_Matrix{
    private:
        int** A;
        int n;

    public:
        Upper_Triangular_Matrix(int n){
            this->n = n;
            A = new int*[n];

            for(int i = 0; i < n; i++){
                A[i] = new int[n]{};
            }
        }

        void set_matrix(int i, int j, int x);

        int get_matrix(int i, int j);

        void display_matrix();

        ~Upper_Triangular_Matrix();


};

void Upper_Triangular_Matrix::set_matrix(int i, int j, int x){
    if(i >= 0 && i < n && j >= 0 && j < n){
        if(j <= i){
        A[i][j] = x;
    }
    }
}

int Upper_Triangular_Matrix::get_matrix(int i, int j){
    if(i >= 0 && i < n && j >= 0 && j < n){
        if(j <= i){
            return A[i][j];
        }
        else{
            return 0;
        }
    }
}

void Upper_Triangular_Matrix::display_matrix(){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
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
    delete A;
}

int main(){

    return 0;
}