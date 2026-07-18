//71A. Way Too Long Words

#include<iostream>

int main(){
    int n;
    std::cin>>n;
    std::string word{};

    for(int i=0; i<n; i++){
        std::cin>>word;
        int len = word.length();

        if(len<=10){
            std::cout<<word<<std::endl;
        }else{
            std::cout<<word[0]<<(len-2)<<word[len-1]<<std::endl;
        }
            
    }

    return 0;
}