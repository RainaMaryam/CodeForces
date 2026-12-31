//61A Ultra fast Mathematician

#include<iostream>
 
int main() {
    // Write C++ code here
    std::string a1, a2;
    std::cin>>a1;
    std::cin>>a2;
    int n=a1.length();
    std::string s(n, '0');
 
    for(int i=0; i<n; i++){
        if(a1[i]!=a2[i]){
            s[i]='1';
        }else{
            s[i]='0';
        }
    }
    std::cout<<s;
    //std::cout<<n;
    return 0;
}