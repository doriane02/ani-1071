#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <vector>

int main() {
    
    long long pasSim, pasAff, n;
    std::cin >> pasSim >> pasAff >> n;

    std::vector<long long> pos(n);
    for (long long& p : pos) std::cin >> p;

    long long image = 0, saut = 0;

    if (n >= 2 && pasSim > 0 && pasAff > 0) {
        long long fin = (n - 1) * pasSim;
        for (long long t = 0; t < fin; t += pasAff) {
            long long pas = t / pasSim;
            long long fraction = (t % pasSim) * 1000 / pasSim;
            long long affiche = pos[pas] + (pos[pas + 1] - pos[pas]) * fraction / 1000;

            std::cout << image << " " << t << " "
                      << fraction << " " << affiche << "\n";
            image++;
        }
    }

    for (long long i = 0; i + 1 < n; i++) {
        saut = std::max(saut, std::llabs(pos[i + 1] - pos[i]));
    }

    std::cout << "IMAGES " << image << "\n";
    std::cout << "SANS INTERPOLATION " << saut << "\n";

    return 0;

}
