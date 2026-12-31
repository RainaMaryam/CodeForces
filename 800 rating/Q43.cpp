//1742A Sum

#include<iostream>
int main(){
    int t;
    std::cin>>t;
    while(t--){
        int arr[3];
        std::cin>>arr[0]>>arr[1]>>arr[2];
        int temp;
        for(int i=0; i<2; i++){
            for(int j=0; j<2-i; j++){
                if(arr[j]<arr[j+1]){
                    temp=arr[j];
                    arr[j]=arr[j+1];    
                    arr[j+1]=temp;
                }
            }
        }
        //std::cout<<arr[0]<<arr[1]<<arr[2];
        if(arr[0]==(arr[1]+arr[2])){
            std::cout<<"YES"<<std::endl;
        }else{
            std::cout<<"NO"<<std::endl;
        }
    }
    return 0;
}