#include <iostream>
#include <map>
#include <sstream>
#include <string>

int main() {
    long long elements, ligneCache;
    int c, l;
    std::cin >> elements >> ligneCache >> c;

    std::map<std::string, long long> tailles;
    long long tailleElement = 0;
    for (int i = 0; i < c; i++) {
        std::string champ;
        long long t;
        std::cin >> champ >> t;
        tailles[champ] = t;
        tailleElement += t;
    }

    std::cin >> l;
    std::cin.ignore(10000, '\n');

    long long tAos = 0, tSoa = 0;
    for (int i = 1; i <= l; i++) {
        std::string ligne, champ;
        std::getline(std::cin, ligne);
        std::istringstream flux(ligne);

        long long somme = 0;
        while (flux >> champ) {
            if (tailles.count(champ)) {somme += tailles[champ];}
        }

        long long utile = somme * elements;
        long long aos = elements * tailleElement;
        long long rapport = (utile == 0) ? 0 : aos * 100 / utile;

        std::cout << i << " " << utile << " " << aos << " "
                  << utile << " " << rapport << "\n";

        tAos += aos;
        tSoa += utile;
    }

    std::cout << "STRUCTURE " << tAos << "\n";
    std::cout << "PARALLELE " << tSoa << "\n";

    return 0;

}
