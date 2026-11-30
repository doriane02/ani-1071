#include<iostream>

int main () {
    int l, h, n;
    int dedans = 0, hors = 0;
    std::cin>>l>>h>>n;
    
    for(int i = 0; i < n; i++){
        int x, y;
        std::cin>>x>>y;
        int  ecranY = h - 1 - y;
        std::cout<< x<< " "<< ecranY<<"\n";
        
        if(x >= 0 && x <= l -1 && ecranY >= 0 && ecranY <= h - 1){
            dedans ++;
        } else {
            hors ++;
        }
    }
    std::cout<<"DEDANS "<< dedans<<"\n";
    std::cout<<"HORS ECRAN "<< hors<<"\n";
    
    return 0;
    
}

