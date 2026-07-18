//158A. Next Round

#include<iostream>

int main(){
    int n, k, count{0};
    std::cin>>n;
    std::cin>>k;
    int score[n];
    for(int i=0; i<n; i++){
        std::cin>>score[i];
    }
    for(int i=0; i<n; i++){
        if(score[i]>=score[k-1] && score[i]>0){
            count++;
        }
    }
    std::cout<<count;
}