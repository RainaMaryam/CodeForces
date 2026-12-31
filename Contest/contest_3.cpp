//2305A

#include<iostream>


int main(){
    int t;
    std::cin >> t;

    while(t--){
        bool possible = true;
        int n, m;
        std::cin>>n>>m;
        std::string s[101];
        for(int i=0; i<n; i++){
            std::cin>>s[i];
        }

        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){

                bool a=false, b=false;

                for(int c=0; c<m; c++){

                    if(s[i][c]=='#' && s[j][c]=='.'){
                        a=true;
                    }

                    if(s[i][c]=='.' && s[j][c]=='#'){
                        b=true;
                    }
                }

                if(a && b){
                    possible=false;
                    break;
                }
            }

            if(!possible){
                break;
            }
        }
        if(possible){
            std::cout << "YES\n";
        }
        else{
            std::cout << "NO\n";
        }
    }

    return 0;
}