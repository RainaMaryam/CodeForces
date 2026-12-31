//2166B Tab Closing

// #include<iostream>
// int main(){
//     int t;
//     std::cin>>t;
    
//     while(t--){
//         int a, b, n, count=1;   // a:length of screen, b:max length of tab, n:No of tabs
//         std::cin>>a>>b>>n; 
//         if(b>=a){
//             count=1;
//         }
//         else {
//             while(n!=0){
//                 if(a/n<=b && n*std::min(b,a/n)==a){
//                      std::cout<<n<<std::endl;
//                     count=1;
//                 }
//                 else{
//                     int len=std::min(b,a/n);
//                     if(len==b){
//                         count++;
//                     }else{
//                         count=1;
//                     }
//                 }
//                 n--;
//             }
//         }
       
//         std::cout<<count<<std::endl;
//     }
//     return 0;
// }

#include<iostream>

int main(){
    int t;
    std::cin>>t;

    while(t--){
        long long a,b,n;
        std::cin>>a>>b>>n;

        int count;

        if(n*b<=a || a==b){
            count=1;
        }
        else{
            count=2;
        }

        std::cout<<count<<std::endl;
    }

    return 0;
}