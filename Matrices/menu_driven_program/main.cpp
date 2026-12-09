#include <iostream>
using namespace std;

class Matrices{
    private:
        int* A;
        int n;
        

    public:
        int size;
        Matrices(int n){
            this->n = n;
            size = n*(n+1)/2;
            A = new int[size];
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

        ~Matrices(){
            delete [] A;
        }
        
};

void Matrices::set_diagonal(int i, int j, int num){
    size = n;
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
    size = n*(n+1)/2;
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
    size = n*(n+1)/2;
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
    size = n*(n+1)/2;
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
            cout<<get_symmetric(i,j)<<" ";
        }
        cout<<endl;
    }
    
}



int main(){
    int choice;
    while (
        true
    )
    {
        cout<<"Choose \n1. Diagonal\n2. Lower Triangular\n3. Upper Triangular\n4. Symmetric\n5. Exit\n";
        cin>>choice;
        if(choice == 5){
            break;
        }
        int n;
        cout<<"Enter the dimension of Matrix\n";
        cin>>n;
        if(n <= 0){
            cout<<"Invalid Matrix dimension";
            continue;
        }
        Matrices M(n);

        switch (choice)
        {
        case 1:
            for (int i = 1; i <= n; i++)
            {
                
                for (int j = 1; j <= n; j++)
                {
                    if(i==j){
                        int num;
                        cout<<"Enter the element\n";
                        cin>>num;
                        M.set_diagonal(i,j,num);
                    }
                    
                }
                
            }
            M.display_diagonal();
            break;
        
        case 2:
            for (int i = 1; i <= n; i++)
            {
                
                for (int j = 1; j <= n; j++)
                {
                    if(j<=i){
                        int num;
                        cout<<"Enter the element\n";
                        cin>>num;
                        M.set_lower_triangular(i,j,num);
                    }
                    
                }
                
            }
            M.display_lower_triangular();
            break;

        case 3:
            for (int i = 1; i <= n; i++)
            {
                
                for (int j = 1; j <= n; j++)
                {
                    if(i <= j){
                        int num;
                        cout<<"Enter the element\n";
                        cin>>num;
                        M.set_upper_triangular(i,j,num);
                    }
                    
                }
                
            }
            M.display_upper_triangular();
            break;

        case 4:
            for (int i = 1; i <= n; i++)
            {
                
                for (int j = 1; j <= n; j++)
                {
                    if(j <= i){
                        int num;
                        cout<<"Enter the element\n";
                        cin>>num;
                        M.set_symmetric(i,j,num);
                    }
                    
                }
            }
            M.display_symmetric(); 
            break;
        
        default:
            break;
        }
    
    }
    

    

    

    return 0;
}