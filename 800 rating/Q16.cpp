//546A Soldier and Bananas
#include<iostream>
int main(){
    int k, n, w, total_cost=0;
    std::cin>>k>>n>>w;
 
    for(int i=1; i<=w; i++){
        total_cost=total_cost+(k*i);
    }
    
    if(total_cost-n<0){
        std::cout<<0;
    }else{
        std::cout<<(total_cost-n);
    }
    return 0;
}