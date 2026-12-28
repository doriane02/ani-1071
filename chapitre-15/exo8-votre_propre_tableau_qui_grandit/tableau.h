#ifndef TABLEAU_H
#define TABLEAU_H

class Tableau {
    int* data;
    int n, cap, pas;
    int agr;
    long long copies;

public:
    Tableau(int p = 0)
        : data(new int[1]), n(0), cap(1), pas(p > 0 ? p : 0),
          agr(0), copies(0) {}

    Tableau(const Tableau& o)
        : data(new int[o.cap]), n(o.n), cap(o.cap), pas(o.pas),
          agr(0), copies(0) {
        for (int i = 0; i < n; i++) data[i] = o.data[i];
    }

    
    Tableau& operator=(const Tableau& o) {
        int* neuf = new int[o.cap];                      
        for (int i = 0; i < o.n; i++) neuf[i] = o.data[i]; 
        delete[] data;                                   
        data = neuf;
        n = o.n; cap = o.cap; pas = o.pas;
        agr = 0; copies = 0;
        return *this;
    }

    
    ~Tableau() { delete[] data; }

    void ajouter(int v) {
        if (n == cap) {
            int nouvelle = (pas == 0) ? cap * 2 : cap + pas;
            int* neuf = new int[nouvelle];
            for (int i = 0; i < n; i++) { neuf[i] = data[i]; copies++; }
            delete[] data;
            data = neuf;
            cap = nouvelle;
            agr++;
        }
        data[n++] = v;
    }

    int lire(int i) const { return (i >= 0 && i < n) ? data[i] : 0; }
    int taille() const { return n; }
    int capacite() const { return cap; }
    void vider() { n = 0; }
    int agrandissements() const { return agr; }
    long long recopies() const { return copies; }
};

#endif