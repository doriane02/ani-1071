#include <iostream>
#include <string>
using std::string;

int main() {
    int n;
    std::cin >> n;

    int comptA = 0, comptD = 0, comptS = 0;

    for (int i = 0; i < n; i++) {
        string nom;
        int visible, actif, selectionne;
        std::cin >> nom >> visible >> actif >> selectionne;
        string regles = (actif == 1) ? "AVANCE" : "FIGE";
        string dessin = (visible == 1) ? "DESSINE" : "IGNORE";
        string surligne = (selectionne == 1 && visible == 1) ? "SURLIGNE" : "-";
        std::cout << nom << " " << regles << " " << dessin << " " << surligne << "\n";
        if (actif == 1) { comptA++ ;}
        if (visible == 1) {comptD++;}
        if (selectionne == 1 && visible == 1) {comptS++;}
    }

    std::cout << "AVANCENT " << comptA << "\n";
    std::cout << "DESSINES " << comptD << "\n";
    std::cout << "SURLIGNES " << comptS << "\n";


    return 0;
}
