// 141A Amusing Joke

#include<iostream>
bool isDouble(int arr_1[], int arr_2[], int n){
    for(int i=0; i<n; i++){
        if(arr_1[i]!=arr_2[i]){
            return false;
        }
    }
    return true;
}
int main(){
    int i=0;
    std::string g, r, p;
    std::cin>>g>>r>>p;
    int g_len=g.length();
    int r_len=r.length();
    int p_len=p.length();
    int arr_1[26]={0};
    int arr_2[26]={0};
    bool freq[26]={false};
    for(int i=0; i<g_len; i++){
        arr_1[g[i]-'A']++;
    }
    for(int i=0; i<r_len; i++){
        arr_1[r[i]-'A']++;
    }
    for(int i=0; i<p_len; i++){
        arr_2[p[i]-'A']++;
    }
    if(isDouble(arr_1, arr_2, 26)){
        std::cout<<"YES";
    }else std::cout<<"NO";
    return 0;
}