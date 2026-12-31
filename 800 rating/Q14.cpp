//281A Word Capitalization
#include<iostream>
int main(){
    int n, k;
    std::cin>>n;
    std::cin>>k;
    for(int i=0; i<k; i++){
        if(n%10==0){
            n=n/10;
            //break;
        }else{
            n=n-1;
        }
        
    }
    std::cout<< n;
        return 0;
}