#include <iostream>
#include <string>
#include <vector>
using std::vector;
using std::string;

struct Essai {
    string nom, resultat;
    int differences = 0;
    int variable = -1;
};

int main() {
    int v = 0;
    std::cin >> v;
    vector<string> variables(v), reference(v);
    for (auto& x : variables) {
        std::cin >> x;
    }
    for (auto& x : reference) {
        std::cin >> x;
    }

    int n = 0;
    std::cin >> n;
    vector<Essai> essais(n);
    bool aReference = false;
    string resultatReference;

    for (auto& e : essais) {
        std::cin >> e.nom;
        for (int j = 0; j < v; j++) {
            string valeur;
            std::cin >> valeur;
            if (valeur != reference[j]) {
                e.differences++;
                e.variable = j;
            }
        }
        std::cin >> e.resultat;

        if (e.differences == 0 && !aReference) {
            aReference = true;
            resultatReference = e.resultat;
        }
    }

    int concluants = 0;
    std::string cause = "aucune";

    for (const auto& e : essais) {
        std::cout << e.nom << " " << e.differences << " ";
        if (e.differences == 0) {
            std::cout << "REFERENCE\n";
        } else if (e.differences == 1) {
            std::cout << "CONCLUANT\n";
            concluants++;
            if (aReference && cause == "aucune" && e.resultat != resultatReference) {
                cause = variables[e.variable];
            }
        } else {
            std::cout << "INUTILISABLE\n";
        }
    }

    std::cout << "CONCLUANTS " << concluants << "\n";
    std::cout << "CAUSE " << cause << "\n";

    return 0;
}