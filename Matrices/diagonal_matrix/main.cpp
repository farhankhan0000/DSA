#include <iostream>
using namespace std;

class Array{
    private:
        int* A;
        int length;
        int size;

    public:
        Array(int size){
            this->size = size;
            A = new int[size]{};
            length = 0;
        }

        void set_diagonal_matrix(int i, int j, int x);
        int get_diagonal_matrix(int i, int j);
        void display_diagonal_matrix();

        ~Array() {
            delete[] A;
        }
};

int Array::get_diagonal_matrix(int i, int j){
    if(i == j && i < size && j < size){
                    return A[i-1];
                }
                else{
                    return 0;
                }
    }

void Array::set_diagonal_matrix(int i, int j, int x){
    if(i == j && i < size && j < size){
                A[i-1] = x;
            }
}

void Array::display_diagonal_matrix(){
    for(int i = 0; i < size; i++){
        for (int j = 0; j < size; j++)
        {
            if(i == j){
                cout<<A[i]<<" ";
            }
            else{
                cout<<"0 ";
            }
        }
        cout<<endl;
        
    }
}

int main(){
    Array A(5);
    for(int i = 0; i < 5; i++){
        int k;
        int j;
        int num;
        cout<<"Enter the A[i]\n";
        cin>>j;
        cout<<"Enter the A[j]\n";
        cin>>k;
        cout<<"Enter the number at A[i,j]\n";
        cin>>num;
        A.set_diagonal_matrix(k,j,num);
    }
    A.display_diagonal_matrix();
    return 0;
}