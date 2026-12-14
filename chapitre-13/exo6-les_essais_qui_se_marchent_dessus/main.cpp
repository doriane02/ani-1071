#include <iostream>
#include <string>
using std::string;

int main() {
    long long pause = 0;
    int n = 0;
    std::cin >> pause >> n;

    long long dernier = 0;
    int v = 0;
    int ok = 0;

    for (int i = 0; i < n; i++) {
        long long instant;
        std::string resultat;
        std::cin >> instant >> resultat;

        bool valable = (v == 0) || (instant - dernier >= pause);
        if (valable) {
            dernier = instant;
            v++;
            if (resultat == "OK") ok++;
        }

        std::cout << i + 1 << " " << instant << " "
                  << (valable ? "VALABLE" : "TROP TOT") << "\n";
    }

    std::cout << "VALABLES " << v << "\n";
    std::cout << "OK VALABLES " << ok << "\n";
    std::cout << "VERDICT " << (ok == v ? "STABLE" : "INSTABLE") << "\n";

    return 0;
}