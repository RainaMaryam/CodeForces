//469A I Wanna Be The Guy

#include<iostream>
int main(){
    int n;
    std::cin>>n;
    bool visited[101]={false};

    int n_x;
    std::cin>>n_x;
    for(int i=0; i<n_x; i++){
        int x;    //x ceases to exist outside loop
        std::cin>>x;
        visited[x]=true;
    }
    int n_y;
    std::cin>>n_y;
    for(int i=0; i<n_y; i++){
        int x;
        std::cin>>x;
        visited[x]=true;
    }
    bool fail=false;
    
    for(int i=1; i<=n; i++){
        if(visited[i]==false){
            fail=true;
        }
    }
    if(fail){
        std::cout<<"Oh, my keyboard!";
    }else{
        std::cout<<"I become the guy.";
    }
    return 0;
}