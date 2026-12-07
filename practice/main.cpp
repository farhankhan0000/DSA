#include <iostream>
using namespace std;

bool Power_2(int n){
    if(n <= 0){
        return false;
    }
    while (n % 2 == 0)
    {
        n = n/2;
    }
    if(n == 1){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    cout<<Power_2(12);
}