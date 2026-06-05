#include "Headers/main.h"



int main()
{
    
   
    
    matrice* d ;
    matrice* a ;

    d = init_matrice(2 ,3);
    a = init_matrice(3 ,2);
   
    double t[] = {1.0, 2.0, 3.0, 4.0, 5.0, 6.0};
    double f[] = {7, 8, 9, 10, 11, 12};
    
    d = creation_matrice(d , t);
    a = creation_matrice(a , f);
    
    
    
    
    afficher(matrice_produit(d ,a));
    
    
    return 0;
}