#include <iostream>
#include <vector>
using std::vector;

int main() {
    int n;
    std::cin >> n;

    vector<long long> mvA(n), mvB(n);
    for (int i = 0; i < n; i++) {
        std::cin >> mvA[i] >> mvB[i];
    }

    long long bruit;
    std::cin >> bruit;

    long long posA = 0, posB = 0;       
    int premiere = 0;                   
    int identiques = 0;

    for (int t = 1; t <= n; t++) {
        posA += mvA[t - 1];
        posB += mvB[t - 1] + bruit;    

        if (posA == posB) {
            std::cout << t << " " << posA << " " << posB << " ok\n";
            identiques++;
        } else {
            std::cout << t << " " << posA << " " << posB << " divergence\n";
            if (premiere == 0) premiere = t;   
        }
    }

    std::cout << "PREMIERE DIVERGENCE " << premiere << "\n";
    std::cout << "TOURS IDENTIQUES " << identiques << "\n";
    std::cout << "VERDICT " << (premiere == 0 ? "DETERMINISTE" : "ROMPU") << "\n";


    return 0;
}