#include<iostream>
#include <cstdlib>

int main() {
    long long tolerance, n;
    std::cin >> tolerance >> n;

    long long premier = 0, divergent = 0, ecart = 0;

    for (long long i = 1; i <= n; i++) {
        long long original, rejeu;
        std::cin >> original >> rejeu;
        ecart = std::llabs(original - rejeu);

        if (ecart > tolerance) {
            std::cout << i << " " << original << " "
                      << rejeu << " " << ecart << "\n";
            if (premier == 0) { premier = i;}
            divergent++;
        }
    }

    std::cout << "PREMIER " << premier << "\n";
    std::cout << "DIVERGENTS " << divergent << "\n";
    std::cout << "ECART FINAL " << ecart << "\n";

    return 0;
}
