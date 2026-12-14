#include<cstdio>

enum class TypeEvenement : unsigned char
    { Touche, Souris, Redimension };

struct Evenement
{
    TypeEvenement type;               // l'étiquette
    union
    {
        struct { char code; bool pressee; }  touche;
        struct { int x, y; int bouton; }     souris;
        struct { int largeur, hauteur; }     redimension;
    };
};

struct File
{
    int elements[100];
    int tete;              // d'où l'on sort
    int queue;             // où l'on entre
    int nombre;
};

void enfiler(File& f, int v)
{
    if (f.nombre == 100) return;
    f.elements[f.queue] = v;
    f.queue = (f.queue + 1) % 100;        // le compteur qui tourne
    f.nombre++;
}
int defiler(File& f)
{
    if (f.nombre == 0) return -1;
    int v = f.elements[f.tete];
    f.tete = (f.tete + 1) % 100;
    f.nombre--;
    return v;
}