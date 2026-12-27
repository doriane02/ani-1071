#include <iostream>
#include <string>

int main() {
    long long insertions, capaciteInitiale;
    int n;
    std::cin >> insertions >> capaciteInitiale >> n;

    long long min = 0, max = 0;

    for (int j = 0; j < n; j++) {
        std::string regle;
        long long k = 0;
        std::cin >> regle;
        if (regle == "PAS") std::cin >> k;

        long long taille = 0, capacite = capaciteInitiale, agr = 0, copie = 0;

        for (long long i = 0; i < insertions; i++) {
            if (taille == capacite) {
                if (regle == "PAS" && k == 0) break;
                agr++;
                copie += taille;
                if (regle == "DOUBLE") capacite = (capacite == 0) ? 1 : capacite * 2;
                else capacite += k;
            }
            taille++;
        }

        std::cout << regle;
        if (regle == "PAS") std::cout << k;   
        std::cout << " " << agr << " " << copie << " " << capacite << "\n";

        if (j == 0 || copie < min) min = copie;
        if (j == 0 || copie > max) max = copie;
    }

    long long rapport = (min == 0) ? 0 : max * 100 / min;
    std::cout << "MOINS DE COPIES " << min << "\n";
    std::cout << "RAPPORT " << rapport << "\n";
}