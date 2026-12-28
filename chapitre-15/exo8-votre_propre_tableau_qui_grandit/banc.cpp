#include <iostream>
#include "tableau.h"

void mesurer(const char* nom, int pas) {
    Tableau t(pas);
    for (int i = 0; i < 10000; i++) t.ajouter(i);
    std::cout << "regle : " << nom << ", insertions : 10000"  << ", agrandissements : " << t.agrandissements() << ", copies : " << t.recopies() << "\n";
}

int main() {
    mesurer("double", 0);
    mesurer("pas10", 10);

    return 0;
}
