#include <iostream>
#include <map>
#include <string>
#include <vector>

int main() {
    int n;
    std::cin >> n;

    std::map<std::string, int> compt;
    std::vector<std::string> ordre;

    for (int i = 0; i < n; i++) {
        std::string geste, a, b;
        std::cin >> geste >> a;

        if (geste == "CREER") {
            if (compt.count(a) == 0) {
                compt[a] = 1;
                ordre.push_back(a);
            } else {
                compt[a]++;
            }
        } else if (geste == "TIENT" || geste == "LACHE") {
            std::cin >> b;
            if (compt.count(a) && compt.count(b)) {
                if (geste == "TIENT") {compt[b]++;}
                else if (compt[b] > 0) {compt[b]--;}
            }
        } else if (geste == "SORT") {
            if (compt.count(a) && compt[a] > 0){ compt[a]--;}
        }
    }

    int fuite = 0;
    long long perdu = 0;
    for (const std::string& nom : ordre) {
        int c = compt[nom];
        std::cout << nom << " " << c << " " << (c == 0 ? "LIBERE" : "FUITE") << "\n";
        if (c > 0) {
            fuite++;
            perdu += c;
        }
    }
    std::cout << "FUITES " << fuite << "\n";
    std::cout << "PERDUS " << perdu<< "\n";
}