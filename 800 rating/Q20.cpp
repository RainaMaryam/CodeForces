//41A Translation

#include<iostream>
#include<cstring>
 
int main(){
    std::string s{}, rev{};
    int count;
    std::cin>>s;
    std::cin>>rev;
    int n=s.length();
    int len=rev.length();
    if(len!=n){
        std::cout<<"NO";
    }else{
        for(int i=0; i<n; i++){
            if(s[i]!=rev[n-i-1]){
                std::cout<<"NO";
                break;
            }else{
                count++;
            }
        }        
    }
    if(count==n){
        std::cout<<"YES";
    }
    return 0;
}