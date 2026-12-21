#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<pair<int,int>> tourner(const vector<pair<int,int>>& base, int rot) {
    vector<pair<int,int>> cases = base;
    for (int k = 0; k < rot; k++)
        for (auto& c : cases)
            c = {3 - c.second, c.first};
    return cases;
}

bool collision(const vector<pair<int,int>>& base, int rot, int x, int y,
               const vector<string>& grille, int W, int H) {
    for (auto& c : tourner(base, rot)) {
        int gx = x + c.first;
        int gy = y + c.second;
        if (gx < 0 || gx >= W){ return true;}
        if (gy >= H) {return true;}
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
    int r, x, y, n;
    cin >> r >> x >> y >> n;

    vector<pair<int,int>> base;
    for (int cy = 0; cy < 4; cy++)
        for (int cx = 0; cx < 4; cx++)
            if (boite[cy][cx] == 'X') base.push_back({cx, cy});
    r %= 4;

    int secours = 0;
    int decalages[3] = {0, -1, 1};
    const char* noms[3] = {"DIRECT", "GAUCHE", "DROITE"};

    for (int i = 0; i < n; i++) {
        char a;
        cin >> a;

        if (a == 'R') {
            int nr = (r + 1) % 4;
            bool fait = false;
            for (int k = 0; k < 3 && !fait; k++) {
                if (!collision(base, nr, x + decalages[k], y, grille, W, H)) {
                    r = nr;
                    x += decalages[k];
                    if (k > 0) secours++;
                    cout << "R " << noms[k] << "\n";
                    fait = true;
                }
            }
            if (!fait) {
                cout << "R REFUSE\n";
            }
        } else {
            int nx = x + (a == 'G' ? -1 : a == 'D' ? 1 : 0);
            int ny = y + (a == 'B' ? 1 : 0);
            if (!collision(base, r, nx, ny, grille, W, H)) {
                x = nx;
                y = ny;
                cout << a << " OK\n";
            } else {
                cout << a << " REFUSE\n";
            }
        }
    }

    cout << "ROTATION " << r << " X " << x << " Y " << y << "\n";
    cout << "SECOURS " << secours << "\n";

    return 0;
}
