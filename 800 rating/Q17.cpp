//59A Word

#include<iostream>
#include<cstring>
#include<cctype>
 
 
int main(){
    char s[105];
    std::cin >> s;
    int len = std::strlen(s);
 
    int upper = 0;
    for(int i = 0; i < len; i++){
        if(std::isupper(s[i])) upper++;
    }
 
    bool makeLower = (upper * 2 <= len); // lower >= upper check without a second counter
 
    for(int i = 0; i < len; i++){
        s[i] = makeLower ? std::tolower(s[i]) : std::toupper(s[i]);
    }
 
    std::cout << s;
    return 0;
}