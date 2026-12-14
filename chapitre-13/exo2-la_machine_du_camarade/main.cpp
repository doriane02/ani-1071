#include <iostream>
#include <set>
#include <string>
#include <vector>
using std::string;
using std::vector;
using std::set;

set<string> lireFichiers() {
    int n = 0;
    std::cin >> n;
    ::set<::string> fichiers;
    for (int i = 0; i < n; i++) {
        string nom;
        std::cin >> nom;
        fichiers.insert(nom);
    }
    return fichiers;
}

int main() {
    int n = 0;
    std::cin >> n;
    vector<string> demandees(n);
    for (auto& nom : demandees) std::cin >> nom;

    set<string> dossier = lireFichiers();
    set<string> path = lireFichiers();
    ::set<::string> manquantes;

    for (const auto& nom : demandees) {
        std::cout << nom << " ";
        if (dossier.count(nom)) {
            std::cout << "DOSSIER\n";
        } else if (path.count(nom)) {
            std::cout << "PATH\n";
        } else {
            std::cout << "INTROUVABLE\n";
            manquantes.insert(nom);
        }
    }

    std::cout << "MANQUANTES " << manquantes.size() << "\n";
    std::cout << "VERDICT " << (manquantes.empty() ? "DEMARRE" : "0xC0000135") << "\n";

    return 0;
}