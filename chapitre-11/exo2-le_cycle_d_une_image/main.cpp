#include<iostream>
#include<string>
using std::string;

 int main() {
     int n;
     bool ouverte = false;
     int dessine = 0;
     int comptP = 0;
     int comptI = 0;
      std::cin>>n;
      string op ;
      for (int  i = 0; i < n; i++){
          std::cin>>op;
          if(op == "CLEAR"){
              if(ouverte){
                comptP += dessine;
                std::cout<<"rouverte"<<"\n";
              } else {
                  std::cout<<"ouverte"<<"\n";
              }
          ouverte = true;
          dessine = 0;
          }
          else if (op == "DESSIN"){
              if(ouverte){
                  std::cout<<"dessine"<<"\n";
                  dessine ++;
              } else {
                  std::cout<<"perdu"<<"\n";
                  comptP ++;
              }
          } else if (op == "DISPLAY"){
              if(ouverte){
                  std::cout<<"presentee"<<"\n";
                  comptI ++;
                  ouverte = false;
                  dessine = 0;
              } else {
                  std::cout<<"ignoree"<<"\n";
              }
          }
      }
      
      if (ouverte){
          comptP += dessine;
      }
      
      std::cout<<"IMAGES "<< comptI<<"\n";
      std::cout<<"PERDUS "<<comptP <<"\n";
     
     return 0;
 }