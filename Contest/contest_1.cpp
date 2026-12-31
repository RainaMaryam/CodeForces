//2304A
#include<iostream>
int main(){
    int t;
    std::cin>>t;
    while(t--){
        int n;
        std::cin>>n;
        int a[50];

        for(int i=0; i<n; i++){
            std::cin>>a[i];
        }
        int ans = std::max(a[0], a[n-1])-1;

        for(int i=1; i<n-1; i++){
            ans=std::max(ans, a[i]-2);
        }
        std::cout<<ans<<std::endl;
    }
    return 0;
}