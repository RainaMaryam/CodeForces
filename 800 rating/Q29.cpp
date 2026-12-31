//200B Drinks

#include<iostream>
#include<vector>

int main(){
    int n;
    double sum=0;
    std::cin>>n;
    std::vector<int> arr(n);
    for(int i=0; i<n; i++){
        std::cin>>arr[i];
    }
    
    for(int i=0; i<n; i++){
        sum=sum+(arr[i]/100.0);
    }
    std::cout<<sum<<std::endl;
    double total = sum/n;
    std::cout<<total*100.0;
    return 0;
}