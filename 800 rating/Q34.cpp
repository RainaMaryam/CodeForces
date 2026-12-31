//705A Hulk

#include<iostream>
int main(){
    int n;
    std::cin>>n;
    for(int i=1; i<=n; i++){
        if(n==1){
            std::cout<<"I hate it";
        }else if(i%2==0 && i!=n){
            std::cout<<"I love that"<<" ";
        }else if(i%2==0 && i==n){
            std::cout<<"I love it";
        }else if(i%2==1 && i!=n){
            std::cout<<"I hate that"<<" ";
        }else if(i%2==1 && i==n){
            std::cout<<"I hate it";
        }
    }
    return 0;
}