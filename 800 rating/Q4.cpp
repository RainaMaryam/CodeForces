//282A. Bit++

#include<iostream>

int main(){
    int n;
    std::cin>>n;
    int x=0;
    std::string s;

    for (int i=0; i<n; i++){
        std::cin>>s;
        if(s=="++x"){
            ++x;
        }else if(s=="x++"){
            x++;
        }else if(s=="--x"){
            --x;
        }else{
            x--;
             
        }
    }

    std::cout<<x<<std::endl;
}

// #include<bits/stdc++.h>
// // using namespace std;
// int main()
// {
//     int n, x=0;
//     cin >> n;
//     string s;
//     for(int i=0;i<n;i++)
//     {
//         cin >> s;
//         if(s=="++x" || s=="x++")
//         {
//             x=x+1;
//         }
//         else if(s=="--x" || s=="x--")
//         {
//             x=x-1;
//         }
//     }
//     cout << x;
//     return 0;
// }