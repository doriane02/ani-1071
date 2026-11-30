#include<iostream>

int main () {
    int l, h, nO, n;
    std::cin>>l>>h>>nO>>n;
    
    int ligne = l * nO;
    int tampon  = l * h *  nO;
    int comptD = 0;
    
    for (int i = 0; i < n; i++){
        int x, y;
        std::cin>> x>>y;
        if(x < 0 || x > l - 1 || y < 0 || y > h - 1){
            std::cout<<"HORS"<<"\n";
        } else {
            std::cout<<(y * l + x) * nO<< "\n";
            comptD++;
        }
    }
    
    std::cout<<"LIGNE "<<ligne<<"\n";
    std::cout<<"TAILLE "<<tampon<<"\n";
    std ::cout<<"DEDANS "<<comptD<<"\n";
    
    return 0;
}