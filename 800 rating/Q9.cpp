//236A

#include<iostream>
#include<cstring>

int main(){
    std::string user, distinct;
    int count=0;
    std::cin>>user;

    //int len = strlen(user);

    bool seen[256]={false};
    for(char c : user){
        if(!seen[(unsigned char)c]){
            seen[(unsigned char)c]=true;
            distinct+=c;
        }
    }
    if(distinct.length()%2==0){
        std::cout<<"CHAT WITH HER!";
    }else{
        std::cout<<"IGNORE HIM!";
    }

    return 0;
}