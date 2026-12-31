//791A Bear and Bi gbrother
#include <iostream>
 
int main() {
    int a, b, year=0;
    std::cin>>a;
    std::cin>>b;
    
    while(a<=b){
        a*=3;
        b*=2;
        year++;
    }
    
    std::cout<<year;
    return 0;
}
