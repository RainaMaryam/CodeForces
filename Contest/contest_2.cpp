//2305A
#include<iostream>
int main(){
    int t;
    std::cin>>t;
    int a, d, l, r, k;

    while(t--){
        std::cin>>a>>d>>l>>r>>k;
        for(int i=1; i<=k; i++){
            if(a>=l && a<=r){
                a=r+1;
            }if(i<k){
                a=a+d;
            }
        }
        std::cout<<a<<std::endl;
    }

}