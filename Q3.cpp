//231A TEAM
#include<iostream>
     
int main(){
    int ques;
    std::cin>>ques;
    int arr[100];
    int count{0};

    for(int i=0; i<ques; i++){
        int sum{};
        for(int j=0; j<3; j++){
            std::cin>>arr[j];
        }
        for(int j=0; j<3; j++){
            sum+=arr[j];
        }
        
        std::cout<<sum<<std::endl;

        if(sum>=2){
            count++;
        }
    }
    
    std::cout<<count;

    return 0;
}