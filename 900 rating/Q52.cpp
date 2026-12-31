// 96A Football

#include<iostream>
int main(){
    std::string s;
    int count1=1, count2=1;
    std::cin>>s;
    int len=s.length();
    for(int i=0; i<len-1; i++){
        if(s[i]=='0' && s[i+1]=='0'){
            count1++;
            if(count1==7){
                std::cout<<"YES";
                return 0;
            }
        }if(s[i]=='1' && s[i+1]=='1'){            
            count2++;
            if(count2==7){
                std::cout<<"YES";
                return 0;
            }
        }else if((s[i]=='0' && s[i+1]=='1') || (s[i]=='1' && s[i+1]=='0')){
            count1=1;
            count2=1;
        }
    }

    std::cout<<"NO";
   
    return 0;
}