#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <vector>

struct Bloc {
    std::string nom;
    long long appels = 0, total = 0;
};

int main() {

    int n;
    std::cin >> n;

    std::vector<Bloc> blocs;
    std::map<std::string, std::size_t> indice;
    long long general = 0;

    for (int i = 0; i < n; i++) {
        std::string nom;
        long long duree;
        std::cin >> nom >> duree;

        if (indice.count(nom) == 0) {
            indice[nom] = blocs.size();
            blocs.push_back({nom, 0, 0});
        }
        Bloc& b = blocs[indice[nom]];
        b.appels++;
        b.total += duree;
        general += duree;
    }

    std::stable_sort(blocs.begin(), blocs.end(),
        [](const Bloc& x, const Bloc& y) { return x.total > y.total; });

    long long tete = 0;
    for (std::size_t i = 0; i < blocs.size() && i < 5; i++) {
        const Bloc& b = blocs[i];
        long long part = (general == 0) ? 0 : b.total * 100 / general;
        std::cout << b.nom << " " << b.appels << " " << b.total << " "
                  << b.total / b.appels << " " << part << "\n";
        tete += b.total;
    }

    long long comptTete = (general == 0) ? 0 : tete * 100 / general;
    std::cout << "TOTAL " << general << "\n";
    std::cout << "TETE " << comptTete << "\n";

    return 0;
}
