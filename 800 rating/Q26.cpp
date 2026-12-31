//266B Queue at School

#include<iostream>
#include<string>
int main(){
    // int n, t;
    // std::cin>>n>>t;
    // std::string s;
    // std::cin>>s;

    // while(t>0){
    //     for(int i=0; i<s.length(); i++){
    //         if(s[i]=='B' && s[i+1]=='G'){
    //             s[i]='G';
    //             s[i+1]='B';
    //             i++;
    //         }
    //     }
    //     t--;
    // }
    // std::cout<<s;

    int n, t;
    std::cin>>n>>t;

    std::string s;
    std::cin>>s;

    while(t--){
        for(int i=0; i<n-1; i++){
            if(s[i]=='B' && s[i+1]=='G'){
                std::swap(s[i], s[i+1]);
                i++;
            }
        }
    }
    std::cout<<s;
    return 0;
}