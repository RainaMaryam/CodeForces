//486A Calculating Function
#include<iostream>
#include<cmath>
 
 
int main(){
    long long n;
    std::cin >> n;
    long long ans = (n % 2 == 0) ? (n / 2) : -((n + 1) / 2);
    std::cout << ans;
    return 0;
}