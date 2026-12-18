#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool collision(const vector<pair<int,int>>& cases,
               const vector<string>& grille,
               int W, int H, int x, int y) {
    for (auto& c : cases) {
        int gx = x + c.first;
        int gy = y + c.second;
        if (gx < 0 || gx >= W) {return true;}
        if (gy >= H){ return true;}
        if (gy >= 0 && grille[gy][gx] == '#') {return true;}
    }
    return false;
}

int main() {
    int W, H;
    cin >> W >> H;
    vector<string> grille(H);
    for (auto& ligne : grille) cin >> ligne;

    string boite[4];
    for (int i = 0; i < 4; i++) cin >> boite[i];
    int r, x, y;
    cin >> r >> x >> y;

    vector<pair<int,int>> cases;
    for (int cy = 0; cy < 4; cy++)
        for (int cx = 0; cx < 4; cx++)
            if (boite[cy][cx] == 'X') cases.push_back({cx, cy});

    r %= 4;
    for (int k = 0; k < r; k++)
        for (auto& c : cases)
            c = {3 - c.second, c.first};

    if (collision(cases, grille, W, H, x, y)) {
        cout << "COLLISION\n";
        return 0;
    }

    int d = 0;
    while (!collision(cases, grille, W, H, x, y + d + 1)) {d++;}

    vector<string> sortie = grille;
    for (auto& c : cases) {
        int gx = x + c.first, gy = y + c.second + d;
        if (gy >= 0) sortie[gy][gx] = '+';
    }
    for (auto& c : cases) {
        int gx = x + c.first, gy = y + c.second;
        if (gy >= 0) sortie[gy][gx] = '@';
    }

    cout << "DESCENTE " << d << "\n";
    for (auto& ligne : sortie) cout << ligne << "\n";
    return 0;
}
