#include <iostream>
#include <string>

int main() {
    int n = 0;
    long long ecarttotal = 0;
    int compt = 0;
    
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::string nom;
        long long tD, tR, vD, vR;
        std::cin >> nom >> tD >> tR >> vD >> vR;

        long long ecart = tD - tR;
        ecarttotal += ecart;

        long long rapportTaille = 0;
        if (tD != 0 && tR != 0) {
            rapportTaille = tD * 100 / tR;
        }

        long long rapportVitesse = 0;
        if (vD != 0) {
            rapportVitesse = vR * 100 / vD;
        }

        if (rapportVitesse != 100) {
            compt++;
        }

        std::cout << nom << " " << ecart << " "
                  << rapportTaille << " " << rapportVitesse << "\n";
    }

    std::cout << "ECART TOTAL " << ecarttotal << "\n";
    std::cout << "A MESURER EN RELEASE " << compt << "\n";

    return 0;
}