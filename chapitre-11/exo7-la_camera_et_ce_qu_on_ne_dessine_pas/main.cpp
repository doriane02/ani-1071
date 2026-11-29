#include <iostream>

int main() {
    int vpX, vpY, l, h, cx, cy, vueL, vueH,n;
    std::cin >> vpX >> vpY >> l >> h >> cx >> cy >> vueL >> vueH >> n;

    int gauche = cx - vueL / 2;
    int droite = cx + vueL / 2;
    int haut   = cy - vueH / 2;
    int bas    = cy + vueH / 2;

    bool vueNulle = (vueL == 0 || vueH == 0);
    int visibles = 0, ecartes = 0;

    for (int i = 0; i < n; i++) {
        int x, y;
        std::cin >> x >> y;

        if (vueNulle || x < gauche || x > droite || y < haut || y > bas) {
            std::cout << "HORS VUE\n";
            ecartes++;
        } else {
            int ex = vpX + (x - gauche) * l / vueL;
            int ey = vpY + (y - haut) * h / vueH;
            std::cout << ex << " " << ey << "\n";
            visibles++;
        }
    }

    std::cout << "VISIBLES " << visibles << "\n";
    std::cout << "ECARTES " << ecartes << "\n";
    return 0;
}