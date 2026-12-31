// 268A Games

#include<iostream>
int main(){
    int n;
    std::cin>>n;
    int arr[30][2];
    for(int i=0; i<n; i++){
        for(int j=0; j<2; j++){
            std::cin>>arr[i][j];
        }
    }
    //int round=n*(n-1);
    int count=0;
    for(int i=0; i<n-1; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i][0]==arr[j][1]){
                 count++;
            }
            if(arr[i][1]==arr[j][0]){
                 count++;
            }
            // if(j==0){
            //     for(int k=i+1; k<n; k++){
            //         if(arr[i][j]==arr[k][1]){
            //             count++;
            //         }
            //     }
            // }else{
            //     for(int k=i+1; k<n; k++){
            //         if(arr[i][j]==arr[k][0]){
            //             count++;
            //         }
            //     }
            // }
        }
    }
    std::cout<<count;
    return 0;
}