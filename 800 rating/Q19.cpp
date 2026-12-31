//734A Anton and Danik

#include<iostream>
 
int main(){
    int n, count1=0, count2=0;
    std::cin>>n;
    char s[n];
    for(int i=0; i<n; i++){
        std::cin>>s[i];
    }
    for(int i=0; i<n; i++){
        if(s[i]=='A'){
            count1++;
        }else{
            count2++;
        }
    }
    if(count1>count2){
        std::cout<<"Anton";
    }else if(count1<count2){
        std::cout<<"Danik";
    }else{
        std::cout<<"Friendship";
    }
    return 0;
}