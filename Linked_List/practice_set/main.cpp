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

        void swap(int &a, int &b){
            int temp = a;
            a = b;
            b = temp;
        }

        void sort_asc(){
            bool swapped = true;
            while(swapped){
                swapped = false;
                for (int i = 0; i < length-1; i++)
                {
                    if(A[i] > A[i+1]){
                    swap(A[i], A[i+1]);
                    swapped = true;
                }
                }
                
            }
        }
};

int main(){

    return 0;
}