//344A mangnets

#include<iostream>

int main(){
    int n, group=1;
    std::cin>>n;
    std::string mag[n];
    for(int i=0; i<n; i++){
        std::cin>>mag[i];
    }
    for(int i=1; i<n; i++){
        if(mag[i-1]!=mag[i]){
            group++;
        }
    }
    std::cout<<group;
    return 0;
}