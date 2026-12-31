// 160A Twins

#include<iostream>
int main(){
    int n;
    std::cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        std::cin>>arr[i];
    }
    int sum=0, count=0;
    for(int i=0; i<n; i++){
        sum+=arr[i];
    }
    for(int i=0; i<n-1; i++){
        for(int j=i+1; j<n; j++){
                if(arr[i]<arr[j]){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    
    int a=0;
    for(int i=0; i<n; i++){
        a=a+arr[i];
        count++;
        
        if(a>(sum/2)){
            std::cout<<count;
            break;
        }
    }

    return 0;
}