//467A George and Accomodation

#include<iostream>

int main(){
    int n, a=0;
    std::cin>>n;
    int in_room[n];
    int room_cap[n];
    for(int i=0; i<n; i++){
        std::cin>>in_room[i]>>room_cap[i];
    }
    for(int i=0; i<n; i++){
        if((room_cap[i]-in_room[i])>=2){
            a++;
        }
    }
    std::cout<<a;
}