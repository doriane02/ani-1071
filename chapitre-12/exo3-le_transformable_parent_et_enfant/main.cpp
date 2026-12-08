#include <iostream>
#include <string>
#include <vector>
using std::string;
using std::vector;;

struct Objet {
    string nom;
    long long x, y, e;   
};

int trouver(const vector<Objet>& faits, const string& nom) {
    for (int i = 0; i < (int)faits.size(); i++) {
        if (faits[i].nom == nom) return i;
    }
    return -1;
}

int main() {
    int n;
    std::cin >> n;

    vector<Objet> faits;
    int racines = 0;

    for (int i = 0; i < n; i++) {
        string nom, parent;
        long long lx, ly, le;                 
        std::cin >> nom >> parent >> lx >> ly >> le;

        Objet o;
        o.nom = nom;

        int p = trouver(faits, parent);
        if (p == -1) {                        
            o.x = lx;
            o.y = ly;
            o.e = le;
            racines++;
        } else {                              
            o.e = faits[p].e * le / 1000;
            o.x = faits[p].x + faits[p].e * lx / 1000;
            o.y = faits[p].y + faits[p].e * ly / 1000;
        }

        std::cout << o.nom << " " << o.x << " " << o.y << " " << o.e << "\n";
        faits.push_back(o);
    }

    std::cout << "RACINES " << racines << "\n";


    return 0;
}
