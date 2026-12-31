//1328A Divisibility Problem
#include <iostream>
 
int main() {
    int t;
    std::cin>>t;
    while(t--){
        int a, b, num=0;
        std::cin>>a>>b;
        if(a%b!=0){
            num=b-(a%b);
        }
        std::cout<<num<<std::endl;
    }
    return 0;
}