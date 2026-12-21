#include <iostream>
using namespace std;

class Array{
    public:
        int* A;
        int size;
        int length;

        Array(int size){
            this->size = size;
            A = new int[size];
            length = 0;
        }

        void set(){
            cout<<"Enter the elements in array";
            for(int i = 0; i < size; i++){
                cin>>A[i];
            }
        }

        void get(){
            for(int i = 0; i < size; i++){
                cout<<A[i]<<" ";
            }
        }

        void insert_sort_asc(){
            for(int i = 1; i < size; i++){
                int j = i-1;
                int key = A[i];
                while(j >= 0 && key < A[j]){
                    A[j+1] = A[j];
                    A[j] = key;
                    j--;
                }
            }
        }
};

int main(){
    Array A(8);
    A.set();
    A.get();
    cout<<endl;
    A.insert_sort_asc();
    A.get();
    return 0;
}