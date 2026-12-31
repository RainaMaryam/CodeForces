//144A Arrival of the General

#include<iostream>
int main(){
    int n;
    std::cin>>n;
    int arr[n], max_index=0, min_index=0;

    for(int i=0; i<n; i++){
        std::cin>>arr[i];
    }

    for(int i=0; i<n; i++){
        if(arr[i]>arr[max_index]){
            max_index=i;
        }if(arr[i]<=arr[min_index]){
            min_index=i;
        }
    }

    int count=max_index+(n-1-min_index);
    if(max_index>min_index){
        count--;
    }
    std::cout<<count;
    return 0;
}
