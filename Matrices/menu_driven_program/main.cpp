#include <iostream>
using namespace std;

class Matrices{
    private:
        int* A;
        int n;

    public:
        Matrices(int n){
            this->n = n;
            A = new int[n];
        }

        void set_diagonal(int i, int j, int num);
        int get_diagonal(int i, int j);
        void display_diagonal();
        void set_lower_triangular(int i, int j, int num);
        int get_lower_triangular(int i, int j);
        void display_lower_triangular();
        void set_upper_triangular(int i, int j, int num);
        int get_upper_triangular(int i, int j);
        void display_upper_triangular();
        void set_symmetric(int i, int j, int num);
        int get_symmetric(int i, int j);
        void display_symmetric();

        
};

void Matrices::set_diagonal(int i, int j, int num){
    if(i < n && j < n && i >= 0 && j >= 0){
        if(i==j){
        A[i-1] = num;
    }
    } 
}

int Matrices::get_diagonal(int i, int j){
    if(i < n && j < n && i >= 0 && j >= 0){
        if(i==j){
        return A[i-1];
    }
    else{
            return 0;
        }
    }
    else{
        return 0;
    }
}

void Matrices::display_diagonal(){
    for (int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++){
            cout<<get_diagonal(i,j);
        }
    }
    
}

void Matrices::set_lower_triangular(int i, int j, int num){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(j <= i){
            A[((i*(i-1))/2)+(j-1)] = num;
        }
    }
}

int Matrices::get_lower_triangular(int i, int j){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(j <= i){
            return A[((i*(i-1))/2)+(j-1)];
        }
        else{
            return 0;
        }
    }
    else{
        return 0;
    }
}

void Matrices::display_lower_triangular(){
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<get_lower_triangular(i,j)<<" ";
        }
        cout<<endl;
    }
    
}

void Matrices::set_upper_triangular(int i, int j, int num){
    if(i >= 1 && j >= 1 && i <= n && j <= n){
        if(i <= j){
            A[(n*(i-1))-(((i-2)*(i-1))/2)+(j-1)] = num;
        }
    }
}

int Matrices::get_upper_triangular(int i, int j){
    if(i >= 1 && j >= 1 && i <= n && j <= n){
        if(i <= j){
            return A[(n*(i-1))-(((i-2)*(i-1))/2)+(j-1)];
        }
        else{
            return 0;
        }
    }
    else{
        return 0;
    }
}

void Matrices::display_upper_triangular(){
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<get_upper_triangular(i,j)<<" ";
        }
        cout<<endl;
    }
    
}

void Matrices::set_symmetric(int i, int j, int num){
    if(i >= 1 && i <= n && j >= 1 && j <= n){
        if(j <= i){
            A[((i*(i-1))/2)+(j-1)] = num;
        }
    }
}



int Matrices::get_symmetric(int i, int j){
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

void Matrices::display_symmetric(){
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout<<get_diagonal(i,j)<<" ";
        }
        cout<<endl;
    }
    
}



int main(){
    
    return 0;
}