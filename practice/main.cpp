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

int digit_multiplication(int n){
    int multi = 1;
    if(n == 0){
        return 0;
    }
    while(n > 0){
        int digit = n % 10;
        multi *= digit;
        n = n/10;
    }
    return multi;
}

void printFactors(int n){
    if(n <= 0){
        return;
    }

    for(int i = 1; i <= n; i++){
        if(n % i == 0){
            cout<<i<<" ";
        }
    }
}

int get_gcd(int a, int b){
    if(a > b){
        while(b != 0){
            int remainder = a % b;
            a = b;
            b = remainder;
        }
        return a;
    }
    else if(a < b){
        while (a != 0)
        {
            int remainder = b % a;
            b = a;
            a = remainder;
        }
        return b;
        
    }

    else{
        return 0;
    }
}



int main(){
    cout<<Power_2(12);
    cout<<digit_multiplication(482);
}