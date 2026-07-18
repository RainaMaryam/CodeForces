//112A. Petya and Strings

#include<iostream>
#include <cstring>
#include<cctype>

int main(){
    char str1[105];
    char str2[105];

    std::cin>>str1;
    std::cin>>str2;
    int n = strlen(str1);

    for(int i=0; i<n; i++){
        str1[i]=std::tolower(str1[i]);
        str2[i]=std::tolower(str2[i]);
    }
    int cmp = std::strcmp(str1, str2);
    if(cmp>0)std::cout<<1;
    else if(cmp<0)std::cout<<-1;
    else std::cout<<0;
   
    return 0;
}