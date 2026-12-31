//116A Tram

#include<iostream>
#include<algorithm>
int main(){
    int stops;
    std::cin>>stops;
    int people[stops]={};
    int total{};
    int a[999];
    int b[999];
    for(int i=0; i<stops; i++){
        std::cin>>a[i];
        std::cin>>b[i];
    }
    for(int i=0; i<stops; i++){
        total=total-a[i]+b[i];
        people[i]=total;
    }
    std::cout<<*std::max_element(people, people+stops);
}