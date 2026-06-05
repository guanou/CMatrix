#include "Headers/main.h"

unsigned *cree_vecteur(unsigned n )
{
    unsigned*p , i=0;
    p = malloc(sizeof(unsigned)* n);
    if(!p)
    {
        return NULL;
    }
    for(; i<n ; i++)
    {
        p[i] = i+1;
    }
    return p;
}

unsigned * cree_vecteurTriangulaire(unsigned n)
{
    unsigned*p , i=0;
    p=malloc(n*sizeof(unsigned*));
    if(!p)
    {
        return NULL;
    }
    for(; i<n ; i++)
    {
        p[i] = malloc((i+1)*sizeof(unsigned));
        if(!p[i])
        {
            for(unsigned k = 0 ; k<i ; i++)
            {
                free(p[k]);
            }
            free(p);
            return NULL;
        }
    }
    return p;
}