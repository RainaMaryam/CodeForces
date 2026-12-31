//996A Hit the Lottery

#include<iostream>
int main(){
    int bills[]={1, 5, 10, 20, 100};
    int n, sum=0, count=0;
    std::cin>>n;
    while(sum!=n){
        if((n-sum)>=bills[4]){
            sum+=bills[4];
            count++;
        }else if((n-sum)>=bills[3]){
            sum+=bills[3];
            count++;
        }else if((n-sum)>=bills[2]){
            sum+=bills[2];
            count++;
        }else if((n-sum)>=bills[1]){
            sum+=bills[1];
            count++;
        }else{
            sum+=bills[0];
            count++;
        }
    }
    std::cout<<count;
}