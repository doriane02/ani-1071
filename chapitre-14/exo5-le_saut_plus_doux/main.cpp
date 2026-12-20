#include <iostream>
#include <string>
using std::string;

int main() {
    long long I, G;
    int n;
    std::cin >> I >> G >> n;

    string meilleur = "AUCUN";
    long long meilleurH = -1;

    for (int i = 0; i < n; i++) {
        string nom, touche;
       std:: cin >> nom >> touche;

        long long h = 0, v = 0, maxH = 0;
        int sauts = 0;
        bool pose = true;

        for (char t : touche) {
            bool enfoncee = (t == '1');

            if (enfoncee && pose) {
                v = I;
                sauts++;
            } else if (!enfoncee && v > 0) {
                v /= 2;
            }

            v -= G;
            h += v;

            if (h <= 0) {
                h = 0;
                v = 0;
                pose = true;
            } else {
                pose = false;
            }

            if (h > maxH) {maxH = h;}
        }

        std::cout << nom << " HAUTEUR " << maxH << " SAUTS " << sauts << "\n";

        if (maxH > meilleurH) {
            meilleurH = maxH;
            meilleur = nom;
        }
    }

    std::cout << "PLUS HAUT " << meilleur << "\n";


    return 0;

}
