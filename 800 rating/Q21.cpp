//1030A In Search of an Easy Problem

#include<iostream>
 
int main(){
    int n, arr[105];
    bool type = false;
    std::cin>>n;
    for(int i=0; i<n; i++){
        std::cin>>arr[i];
    }
 
    for(int i=0; i<n; i++){
        if(arr[i]==1){
            type = true;
            break;
        }
    }
    if(type==false){
        std::cout<<"EASY";
    }else{
        std::cout<<"HARD";
    }
    return 0;
}