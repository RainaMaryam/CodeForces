//443A Anton & Letters

#include<iostream>
#include<string>
int main(){
    std::string s;
    bool visited[26]={false};
    std::getline(std::cin, s);

    int n=s.length();
    for(int i=1; i<n; i=i+3){
        visited[s[i]-'a']=true;
    }
    int count=0;
    for(int i=0; i<26; i++){
        if(visited[i]){
            count++;
        }
    }
    std::cout<<count;
    return 0;
}