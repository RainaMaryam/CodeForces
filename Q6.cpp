//50A. Domino piling

#include<iostream>
int main(){
    int m, n, num{0};
    std::cin>>m;
    std::cin>>n;

    for(int i=1; i<=m*n; i++){
        if(i%2==0){
            num++;
        }
    }
    std::cout<<num;
    return 0;
}