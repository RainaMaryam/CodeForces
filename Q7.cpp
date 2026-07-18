//263A. Beautiful Matrix

#include<iostream>
#include<cmath>

int main(){
    int move=0, mat[5][5];
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            std::cin>>mat[i][j];
        }
    }
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(mat[i][j]==1){
                //OR(use abs() which will give absolute value that is positive!!!!)
                move+=abs(i-2)+abs(j-2);

                // if(i<2){
                //     move=move+2-i;
                // }if(j<2){
                //     move=move+2-j;
                // }if(i>2){
                //     move=move+i-2;
                // }if(j>2){
                //     move=move+j-2;
                // }
            }
        }
    }
    std::cout<<move;
    return 0;
}