#include<iostream>
#include<string>

int main (){
    int lf, hf, ld, hd, n;
    std::string nom;
    int total = 0;
     
    std::cin>>lf>>hf>>ld>>hd>>n;
    for (int i = 0; i <n; i++){
        std::cin>>nom;
        int x = 0, y = 0, vl = 0 , vh = 0;
        if (nom == "ETIRER"){
            x = 0; y = 0; vl = lf; vh = hf;
        } else if(nom == "BANDES"){
            int le = lf * 1000 / ld;
            int he = hf * 1000 / hd;
            int echelle = (le < he) ? le : he;
            vl = ld * echelle / 1000;
            vh = hd * echelle / 1000;
            x = (lf - vl) / 2;
            y = (hf - vh) / 2;
        } else if (nom == "FIXE") {
            vl = ld; vh = hd;
            x =  (lf - vl) / 2;
            y = (hf - vh) / 2;
        }
        
        int vide = lf * hf - vl * vh;
        if (vide < 0) {
            vide = 0;
            }
            total += vide;
            std::cout<<nom<<" "<< x<<" "<<y<<" "<<vl <<" "<<vh<<" "<<vide<<"\n";
            
    }
    std::cout<<"TOTAL VIDES "<< total<<"\n";
         
    return 0;
}
    
