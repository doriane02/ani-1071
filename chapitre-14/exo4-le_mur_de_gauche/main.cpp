#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

struct Resultat {  int x, sortie, arrets; };

int cases (int  p, bool plancher) {
    int  q = p / 1000;
    if (plancher && p < 0 && p % 1000 != 0) q--;
    return q;
}

bool mur(const string& couloir,  int c) {
    if (c < 0 || c >= ( int)couloir.size()) {return true;}
    return couloir[c] == '#';
}

Resultat simuler(const string& couloir, int  x, int  demi, int  v, int  n, bool plancher) {
    int  sortie = 0, arrets = 0;
    for (int  pas = 0; pas < n; pas++) {
        x -= v;
        int  c = cases (x - demi, plancher);
        if (mur(couloir, c)) {
            x = (c + 1) * 1000 + demi;
            arrets++;
        }
        int  bord = x - demi;
        if (bord < 0) sortie = max(sortie, -bord);
    }
    return {x, sortie, arrets};
}

int main() {
    string couloir;
    int  x, demi, v, n;
    cin >> couloir >> x >> demi >> v >> n;

    Resultat t = simuler(couloir, x, demi, v, n, false);
    Resultat p = simuler(couloir, x, demi, v, n, true);

    cout << "TRONQUE " << t.x << " SORTIE " << t.sortie << " ARRETS " << t.arrets << "\n";
    cout << "PLANCHER " << p.x << " SORTIE " << p.sortie << " ARRETS " << p.arrets << "\n";


    return 0;
}
