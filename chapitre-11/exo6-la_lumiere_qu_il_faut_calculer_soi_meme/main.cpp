#include <iostream>

long long borne(long long v) {
    if (v < 0) return 0;
    if (v > 255) return 255;
    return v;
}

int main() {
    int r, g, b, lx, ly, lz, n;
    std::cin >> r >> g >> b >> lx >> ly >> lz >> n;

    int eclairees = 0, sombres = 0;

    for (int i = 0; i < n; i++) {
        int x, y, z;
        std::cin >> x >> y >> z;

        long long lum = (x * lx + y * ly + z * lz) / 1000;
        if (lum < 0) lum = 0;

        long long cr = borne(r * lum / 1000);
        long long cg = borne(g * lum / 1000);
        long long cb = borne(b * lum / 1000);

        if (lum > 0) eclairees++; else sombres++;

        std::cout << lum << " " << cr << " " << cg << " " << cb << "\n";
    }

    std::cout << "ECLAIREES " << eclairees << "\n";
    std::cout << "SOMBRES " << sombres << "\n";
    return 0;
}