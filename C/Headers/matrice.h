#if !defined(MATRICE)
#define MATRICE

#include "main.h"

typedef struct 
{
    double* el;
    unsigned m , n;
}matrice;

//matrice* matrice_init(unsigned , unsigned);
matrice* init_matrice(unsigned, unsigned);
void afficher(matrice*);
void liberer_matrice(matrice* );
matrice*  matrice_somme(matrice*, matrice*);
matrice* creation_matrice(matrice*  , double* );
matrice*  matrice_transpose(matrice* );
matrice*  matrice_produit(matrice*, matrice*);

#endif 
