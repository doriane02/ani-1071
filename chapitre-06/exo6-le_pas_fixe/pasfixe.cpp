#include <chrono>
#include <cstdio>

double maintenant()
{
    using namespace std::chrono;
    auto t = steady_clock::now().time_since_epoch();
    return duration<double>(t).count();     // en secondes
}

double compt;
void mettreAJour(double dt){
    compt ++;
}

void attendre 
const double PAS = 1.0 / 120.0;        // 120 pas par seconde
double accumulateur = 0.0;
double precedent = maintenant();
while (enCours)
{
    double actuel = maintenant();
    accumulateur += actuel - precedent;
    precedent = actuel;
    while (accumulateur >= PAS)
    {
        mettreAJour(PAS);               // toujours le même dt
        accumulateur -= PAS;
    }
    dessiner();
}