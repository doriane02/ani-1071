#include <iostream>
#include <map>


int main() {
    long long largeur, hauteur, cote, n;
    std::cin >> largeur >> hauteur >> cote >> n;

    std::map<std::pair<long long, long long>, long long> cases;

    for (long long i = 0; i < n; i++) {
        long long x, y;
        std::cin >> x >> y;
        long long col = 0, lig = 0;
        if (cote != 0) {
            col = x / cote;
            lig = y / cote;
        }
        cases[{col, lig}]++;
    }

    long long grille = 0;
    for (const auto& element : cases) {
        long long k = element.second;
        long long test = k * (k - 1) / 2;
        grille += test;
        std::cout << "case " << element.first.first << " "
                  << element.first.second << " "
                  << k << " " << test << "\n";
    }

    long long naif = n * (n - 1) / 2;
    std::cout << "NAIF " << naif << "\n";
    std::cout << "GRILLE " << grille << "\n";
    std::cout << "EPARGNES " << naif - grille << "\n";

    return 0;
}
