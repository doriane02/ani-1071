#include <iostream>


int main() {
    int K, D, n;
    std::cin >> K >> D >> n;

    int coyote = 0, vol = 0, sauts = 0, refus = 0;

    for (int i = 1; i <= n; i++) {
        char sous, t;
       std:: cin >> sous >> t;
        bool sol = (sous == 'S');
        bool touche = (t == '1');

        if (vol > 0) {
            std::cout << i << " VOL\n";
            vol--;
            continue;
        }

        if (sol) coyote = K;
        else if (coyote > 0) coyote--;

        if (touche && (sol || coyote > 0)) {
            std::cout << i << " SAUTE\n";
            coyote = 0;
            vol = D;
            sauts++;
        } else if (touche) {
            std::cout << i << " REFUSE\n";
            refus++;
        } else if (sol) {
            std::cout << i << " SOL\n";
        } else {
            std::cout << i << " CHUTE\n";
        }
    }

    std::cout << "SAUTS " << sauts << " REFUS " << refus << "\n";


    return 0;
}
