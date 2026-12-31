//510A Fox And Snake

#include<iostream>

int main(){
    int n, m, count=0;
    std::cin>>n>>m;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(i%2==0){
                std::cout<<"#";
            }
            else{
                if(count==0){
                    if(j==(m-1)){
                        std::cout<<"#";
                        count=1;
                    }else{
                        std::cout<<".";
                    }
                }else if(count==1){
                    if(j==0){
                        std::cout<<"#";
                    }else{
                        std::cout<<".";
                        if(j==(m-1)){
                            count=0;
                        }
                    }
                }
            }
        }
        std::cout<<std::endl;
    }
    return 0;
}