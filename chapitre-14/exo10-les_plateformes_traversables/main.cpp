#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    long long I, G;
    int p;
    cin >> I >> G >> p;
    vector<long long> plateformes(p);
    for (auto& q : plateformes) cin >> q;

    int n;
    cin >> n;
    string touche;
    if (n > 0) {cin >> touche;}

    long long h = 0, v = 0, plusHaute = -1;
    bool pose = true;

    for (int i = 0; i < n; i++) {
        if (touche[i] == '1' && pose) v = I;
        v -= G;
        long long avant = h;
        h += v;

        long long atterri = -1;
        if (v < 0) {
            for (long long q : plateformes)
                if (avant >= q && h <= q && q > atterri)
                    atterri = q;
        }

        if (atterri != -1) {
            h = atterri;
            v = 0;
            pose = true;
            plusHaute = max(plusHaute, atterri);
        } else if (h <= 0) {
            h = 0;
            v = 0;
            pose = true;
        } else {
            pose = false;
        }

        cout << i + 1 << " " << h << " " << (pose ? "POSE" : "AIR") << "\n";
    }

    if (plusHaute == -1) cout << "PLUS HAUTE AUCUNE\n";
    else cout << "PLUS HAUTE " << plusHaute << "\n";


    return 0;
}
