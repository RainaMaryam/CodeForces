//228A
#include<iostream>

int main(){
    int n=4, min=0;
    int arr[n];
    for(int i=0; i<n; i++){
        std::cin>>arr[i];
    }
    if(arr[0]){
        min++;
    }if(arr[1]!=arr[0]){
        min++;
    }if(arr[2]!=arr[0] && arr[2]!=arr[1]){
        min++;
    }if(arr[3]!=arr[0] && arr[3]!=arr[1] && arr[3]!=arr[2]){
        min++;
    }

    std::cout<<(n-min);
    return 0;
}