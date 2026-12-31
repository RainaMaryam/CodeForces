// 318A Even Odds


#include<iostream>

int main(){
    long long n, k;
    std::cin >> n >> k;

    long long odd = (n+1)/2;

    if(k <= odd){
        std::cout << 2*k-1;
    }
    else{
        std::cout << 2*(k-odd);
    }

    return 0;
}