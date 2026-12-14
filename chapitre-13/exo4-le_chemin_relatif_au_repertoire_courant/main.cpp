#include <iostream>
#include <set>
#include <string>
using std::string;
using std::set;

string joindre(const string& base, const string& relatif) {
    if (!base.empty() && base.back() == '/') return base + relatif;
    return base + "/" + relatif;
}

int main() {
    string courant, exe;
    std::cin >> courant >> exe;

    int f = 0;
    std::cin >> f;
    set<std::string> fichiers;
    for (int i = 0; i < f; i++) {
        string chemin;
        std::cin >> chemin;
        fichiers.insert(chemin);
    }

    int r = 0;
    std::cin >> r;
    int comptT = 0;
    int depuisExe = 0;

    for (int i = 0; i < r; i++) {
        string relatif;
        std::cin >> relatif;

        string complet = joindre(courant, relatif);
        bool present = fichiers.count(complet) > 0;
        if (present) comptT++;
        if (fichiers.count(joindre(exe, relatif))) depuisExe++;

        std::cout << complet << " " << (present ? "TROUVE" : "ABSENT") << "\n";
    }

    std::cout << "TROUVES " << comptT << "\n";
    std::cout << "ABSENTS " << depuisExe << "\n";

    return 0;
}
