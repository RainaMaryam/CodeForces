// 1325A Sum Of Round Numbers

#include<iostream>

int main(){
    int t, n;
    std::cin>>t;
    while(t--){
        std::cin>>n;
        int j=0, arr[4]={0};
        int power=1;
       
        while(n>0){
            int num=n%10;
            if(num!=0){
                arr[j]=num*power;
                j++;
            }
            power*=10;
            n=(n-num)/10;
        }
        std::cout<<j<<std::endl;
        for(int i=0; i<j; i++){
            std::cout<<arr[i]<<" ";
        }
        std::cout<<std::endl;
    }
    return 0;
}
