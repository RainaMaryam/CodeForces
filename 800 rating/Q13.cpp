//339A Helpful Maths
#include<iostream>
#include<cstring>
int main(){
    std::string s{};
    int temp;
    std::cin>>s;
    int len=s.length();
    //r.resize(len);
    for(int i=0; i<len; i+=2){
        for(int j=i+2; j<len; j+=2){
            if(s[i]>s[j]){
                temp=s[i];
                s[i]=s[j];
                s[j]=temp;
            }
        }
    }
    for(int i=0; i<len; i++){
        std::cout<<s[i];
    }
    return 0;
}