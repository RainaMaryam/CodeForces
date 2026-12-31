//136A Presents

#include<iostream>

int main(){
    int n;
    std::cin>>n;
    int arr1[n], arr2[n];
    for(int i=0; i<n; i++){
        std::cin>>arr1[i];
    }
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(arr1[j]==i+1){
                arr2[i]=j+1;
            }
        }
    }
    for(int i=0; i<n; i++){
        std::cout<<arr2[i]<<" ";
    }
    return 0;
}