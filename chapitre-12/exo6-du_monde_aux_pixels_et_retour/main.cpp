#include <iostream>

int main() {
    int lm, le;
    int n;
    std::cin >> lm >> le;
    std::cin >> n;

    int exact = 0;
    int ecartMax = 0;

    for (int i = 0; i < n; i++) {
        int  m;
        std::cin >> m;
        int  pixel = 0, retour = 0;
        if (le != 0) {
            pixel = m * le / lm;        
            retour = pixel * lm / le;   
        }
        int  ecart = m - retour;
        if (ecart < 0) ecart = -ecart; 
        std::cout << pixel << " " << retour << " " << ecart << "\n";
        if (ecart == 0) {exact++;}
        if (ecart > ecartMax) {ecartMax = ecart;}
    }

    std::cout << "EXACTS " << exact << "\n";
    std::cout << "ECART MAX " << ecartMax << "\n";


    return 0;
}