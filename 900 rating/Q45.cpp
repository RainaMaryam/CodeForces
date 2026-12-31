//2254B Evanescent

#include<iostream>
int main(){
    int t;
    std::cin>>t;
    while(t--){
        int n, count=1;
        std::cin>>n;
        std::string s;
        std::cin>>s;
        for(int i=1; i<n; i++){
            if(s[i]!=s[i-1]){
                count++;
            }
        }
        
        int reduction = 0;

        for(int i=1; i<n-1; i++){
            if(s[i-1] != s[i] && s[i] != s[i+1]){
                if(s[i-1] == s[i+1]){
                    reduction = 2;
                }
                else if(reduction < 1){
                    reduction = 1;
                }
            }
        }

        count -= reduction;

        std::cout<<count<<std::endl;

        
        // for(int i=2; i<n-2; i++){
        //     if(s[i-1]==s[i+1]){

        //     }
        // }

        // int n, occur[26]={0};
        // std::string s;
        // std::cin>>n>>s;
        // for(int i=1; i<n-1; i++){
        //     occur[s[i]-'a']++;
        // }
        // for(int i=0; i<26; i++){
        //     if (occur[i]==1){
        //         for(int j=1; j<s.size()-1;){
        //             if(s[j]==(i+'a')){
        //                 s.erase(j, 1);
                        
        //             }else{
        //                 j++;
        //             }
        //         }  
        //     }
        // }
        // std::cout<<s;
        // for(int i=1; i<(int)s.size(); ){
        //     if(s[i-1]==s[i]){
        //         s.erase(i, 1);
        //     }
        //     else{
        //         i++;
        //     }
        // }
        // std::cout<<s.size()<<std::endl;
        
    }
    return 0;
}