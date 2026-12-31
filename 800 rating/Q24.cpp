//271A Beautiful Year

#include<iostream>
int main(){
    int year;
    std::cin>>year;
    bool flag=false;
    do{
        ++year;
        int a=year%10;
        int b=(year/10)%10;
        int c=(year/100)%10;
        int d=(year/1000);
        if(a!=b && a!=c && a!=d &&
            b!=c && b!=d &&
                c!=d){
            flag=true;
        }
    }while(flag==false);
    std::cout<<year;
}