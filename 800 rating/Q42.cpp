//785A Anton & Polyhedron

#include<iostream>
int main(){
    int n;
    std::cin>>n;
    int faces=0;
    std::string shape[n];
    for(int i=0; i<n; i++){
        std::cin>>shape[i];
        if(shape[i]=="Tetrahedron"){
            faces+=4;
        }else if(shape[i]=="Cube"){
            faces+=6;
        }else if(shape[i]=="Octahedron"){
            faces+=8;
        }else if(shape[i]=="Dodecahedron"){
            faces+=12;
        }else if(shape[i]=="Icosahedron"){
            faces+=20;
        }
    }
    std::cout<<faces;
    return 0;
    
}