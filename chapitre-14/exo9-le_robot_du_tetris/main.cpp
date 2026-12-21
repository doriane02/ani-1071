#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

vector<pair<int,int>> tourner(const vector<pair<int,int>>& base, int rot) {
    vector<pair<int,int>> cases = base;
    for (int i = 0; i < rot; i++)
        for (auto& c : cases)
            c = {3 - c.second, c.first};
    return cases;
}

bool collision(const vector<pair<int,int>>& cases, const vector<string>& g,
               int W, int H, int x, int y) {
    for (auto& c : cases) {
        int gx = x + c.first, gy = y + c.second;
        if (gx < 0 || gx >= W) {return true;}
        if (gy >= H) {return true;}
        if (gy >= 0 && g[gy][gx] == '#') {return true;}
    }
    return false;
}

int effacer(vector<string>& g, int W) {
    vector<string> reste;
    for (auto& ligne : g)
        if (ligne.find('.') != string::npos) reste.push_back(ligne);
    int n = g.size() - reste.size();
    vector<string> res(n, string(W, '.'));
    res.insert(res.end(), reste.begin(), reste.end());
    g = res;
    return n;
}

int note(const vector<string>& g, int W, int H) {
    int haut = 0, trous = 0;
    for (int j = 0; j < H; j++)
        if (g[j].find('#') != string::npos) { haut = H - j; break; }
    for (int i = 0; i < W; i++) {
        bool vu = false;
        for (int j = 0; j < H; j++) {
            if (g[j][i] == '#') vu = true;
            else if (vu) trous++;
        }
    }
    return trous + haut;
}

int main() {
    int W, H, n;
    cin >> W >> H;
    vector<string> grille(H);
    for (auto& ligne : grille) cin >> ligne;
    cin >> n;

    int pts[5] = {0, 40, 100, 300, 1200};
    int total = 0, score = 0;

    for (int k = 1; k <= n; k++) {
        string boite[4];
        for (int i = 0; i < 4; i++) cin >> boite[i];
        vector<pair<int,int>> base;
        for (int cy = 0; cy < 4; cy++)
            for (int cx = 0; cx < 4; cx++)
                if (boite[cy][cx] == 'X') base.push_back({cx, cy});

        bool trouve = false;
        int bNote = 0, bRot = 0, bCol = 0, bLignes = 0;
        vector<string> bGrille;

        for (int rot = 0; rot < 4; rot++) {
            vector<pair<int,int>> cases = tourner(base, rot);
            int minCx = 3;
            for (auto& c : cases) minCx = min(minCx, c.first);

            for (int x = -3; x <= W - 1; x++) {
                int y = -4;
                if (collision(cases, grille, W, H, x, y)) continue;
                while (!collision(cases, grille, W, H, x, y + 1)) y++;

                bool dessus = false;
                for (auto& c : cases) if (y + c.second < 0) dessus = true;
                if (dessus) continue;

                vector<string> g = grille;
                for (auto& c : cases) g[y + c.second][x + c.first] = '#';
                int l = effacer(g, W);
                int nt = note(g, W, H);

                if (!trouve || nt < bNote) {
                    trouve = true;
                    bNote = nt; bRot = rot; bLignes = l;
                    bGrille = g;
                    bCol = x + minCx;
                }
            }
        }

        if (!trouve) {
            cout << "PIECE " << k << " PERDU\n";
            break;
        }
        cout << "PIECE " << k << " ROTATION " << bRot << " COLONNE " << bCol
             << " LIGNES " << bLignes << " NOTE " << bNote << "\n";
        grille = bGrille;
        total += bLignes;
        score += pts[bLignes];
    }

    cout << "LIGNES " << total << "\n";
    cout << "SCORE " << score << "\n";


    return 0;
}
