//110A Nearly Lucky Number
#include<iostream>
#include<string>
 
bool isLucky(int num){
    if(num == 0) return false; 
    std::string s = std::to_string(num);
    for(char c : s){
        if(c != '4' && c != '7') return false;
    }
    return true;
}
 
int main(){
    std::string n;
    std::cin >> n;
 
    int count = 0;
    for(char c : n){
        if(c == '4' || c == '7') count++;
    }
 
    if(isLucky(count)){
        std::cout << "YES";
    } else {
        std::cout << "NO";
    }
 
    return 0;
}