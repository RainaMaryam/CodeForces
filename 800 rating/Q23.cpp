//677A Fence

#include<iostream>
int main(){
    int num_friends;
    int f_height;
    int sum{};
    std::cin>>num_friends>>f_height;
    int h_height[num_friends];
    for(int i=0; i<num_friends; i++){
        std::cin>>h_height[i];
    }
    for(int i=0; i<num_friends; i++){
        if(h_height[i]<=f_height){
            sum+=1;
        }else{
            sum+=2;
        }
    }
    std::cout<<sum;
    return 0;
}