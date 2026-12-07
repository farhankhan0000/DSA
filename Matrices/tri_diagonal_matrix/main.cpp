#include <iostream>
#include <cmath>
using namespace std;

class Tri_Diagonal_Matrix{
    private:
        int* A;
        int n;

    public:
        Tri_Diagonal_Matrix(int n){
            this->n = n;
            int size = 3*n-2;
            A = new int[size];
        }

        void set(int i, int j, int num);
        int get(int i, int j);
        void display();

        ~Tri_Diagonal_Matrix(){
            delete [] A;
        }
};

void Tri_Diagonal_Matrix::set(int i, int j, int num){
    if(i >= 1 && j >= 1 && i <= n && j <= n ){
        if(i-j == 1){
            A[i-2] = num;
        }
        else if(i-j == 0){
            A[(n-1) + (i-1)] = num;
        }
        else if((i-j) == -1){
            A[(2*n-1) + (i-1)] = num;
        }
    }
}

int Tri_Diagonal_Matrix::get(int i, int j){
    if(i >= 1 && j >= 1 && i <= n && j <= n ){
        if(i-j == 1){
            return A[i-2];
        }
        else if(i-j == 0){
            return A[(n-1) + (i-1)];
        }
        else if((i-j) == -1){
            return A[(2*n-1) + (i-1)];
        }
        else{
            return 0;
        }
    }
    else{
        return 0;
    }
}

void Tri_Diagonal_Matrix::display(){
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<get(i,j)<<" ";
        }
        cout<<endl;
    }
    
}

int main(){
    Tri_Diagonal_Matrix M(5);
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            if(abs(i-j) <= 1){
                int num;
                cin>>num;
                M.set(i,j,num);
            }
        }
        
    }
    M.display();
    return 0;
}