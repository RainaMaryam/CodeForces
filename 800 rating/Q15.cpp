//266A Stones on the Table
#include<iostream>
int main(){
    char s[105]; 
    int n, count=0;
    std::cin >> n;
    for(int i=0; i<n; i++){
        std::cin >> s[i];
    }
    s[n] = '\0'; 
    for(int i=0; i<n; i++){
        if(s[i]==s[i+1]){
            count++;
        }
    }
    std::cout<<count;
    return 0;
}