#include <iostream>
#include <vector>
using std::vector;

int main() {
    int largeur, hauteur, n;
    std::cin >> largeur >> hauteur;
    std::cin >> n;

    vector<int> briques;
    for (int i = 0; i < n; i++) {
        int p;
        std::cin >> p;
        briques.push_back(p);
    }

    int x, y, vx, vy, tours;
    std::cin >> x >> y >> vx >> vy;
    std::cin >> tours;

    int score = 0, rebonds = 0;

    for (int i = 1; i <= tours; i++) {
        x += vx;
        y += vy;
        if (x < 0 || x > largeur) {
            vx = -vx;
            rebonds++;
        }
        if (y == hauteur) {
            for (int i = 0; i < (int)briques.size(); i++) {
                if (briques[i] == x) {
                    briques.erase(briques.begin() + i);   
                    score += 10;
                    vy = -vy;
                    break;                                
                }
            }
        }

        std::cout << i << " " << x << " " << y << " " << score << "\n";
    }

    std::cout << "BRIQUES " << briques.size() << "\n";
    std::cout << "REBONDS " << rebonds << "\n";
    std::cout << "SCORE " << score << "\n";


    return 0;
}