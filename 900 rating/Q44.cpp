//2132B The Secret Number

#include<iostream>

int main(){
    long long t;
    std::cin>>t;

    while(t--){
        long long n, x, temp=n, arr[20];
        std::cin>>n;
        int count = 0, size=0;
        while(temp > 0){
            count++;
            temp /= 10;
        }
        for(long long i=10; i<=n; i*=10 ){
           if(n%(i+1)==0){
                x=n/(i+1);
                arr[size]=x;
                size++;
           }
           if(i>n/10) break;
        }
        std::cout<<size<<std::endl;
        
        
        for(int i=size-1; i>=0; i--){
            std::cout<<arr[i]<<" ";
        }
        
        if(size>0) std::cout<<std::endl;
    }
    return 0;
}