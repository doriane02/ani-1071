
#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Module {
    string nom;
    string camp;
    vector<string> inclusions;
};


int trouver(const vector<Module>& modules, const string& nom) {
    for (int i = 0; i < (int)modules.size(); i++) {
        if (modules[i].nom == nom) return i;
    }
    return -1;
}

string interdit(const vector<Module>& modules, int idx) {
    for (const string& inc : modules[idx].inclusions) {
        int p = trouver(modules, inc);
        if (p == -1) continue;                       

        if (modules[p].camp == "ECRAN" || modules[p].camp == "MOTEUR") {
            return modules[p].nom;                   
        }

        string r = interdit(modules, p);             
        if (r != "") return r;                       
    }
    return "";                                       
}

int main() {
    int n;
    cin >> n;

    vector<Module> modules;
    for (int i = 0; i < n; i++) {
        Module m;
        int k;
        cin >> m.nom >> m.camp >> k;
        for (int j = 0; j < k; j++) {
            string inclus;
            cin >> inclus;
            m.inclusions.push_back(inclus);
        }
        modules.push_back(m);
    }

    int violations = 0;
    for (int i = 0; i < n; i++) {
        if (modules[i].camp != "REGLES") continue;   

        string cible = interdit(modules, i);
        if (cible != "") {
            cout << "VIOLATION " << modules[i].nom << " vers " << cible << "\n";
            violations++;
        }
    }

    cout << "VIOLATIONS " << violations << "\n";
    cout << "VERDICT " << (violations == 0 ? "TENUE" : "ROMPUE") << "\n";
    return 0;
}
