#include "Headers/main.h"

matrice* init_matrice(unsigned m , unsigned n)
{
    matrice * r;
    r = malloc(sizeof(matrice));
    if(!r)
        return NULL;
    r->el =malloc((m*n)*sizeof(double));
    if(!r->el)
    {
        free(r->el);
        free(r);
    }
    r->m = m;
    r->n = n;
    for(unsigned i = 0; i<r->m * r->n ; i++)
    {
        r->el[i] =1.0;
        //printf( " %f\n " , r->el[i]);
    }
    
    return r;
}

matrice* creation_matrice(matrice* A , double* t)
{
    unsigned n = A->m*A->n;
    for(unsigned i =0 ; i< n ;i++)
    {
        A->el[i] = t[i];
    }
    return A;
}
void liberer_matrice(matrice* r )
{

    free(r->el);
    free(r);

}

void afficher(matrice* A )
{
    
    printf("[");
    for(unsigned i =0 ; i< A->m;i++)
    {
        for(unsigned j =0 ; j<A->n ; j++)
        {
            printf(" %f " , A->el[i*A->n +j]);
        }
        printf("\n");
        
        
    }
    printf("]\n");
}


matrice* matrice_somme(matrice* a , matrice* b)
{
    matrice* s;
    unsigned i = 0;

    if((a->n != b->n) || (a->m != b->m))
    {
        printf("La taille des matrices correspondent pas");
        return NULL;
    }

    s= init_matrice(a->m , a->n);
    if(!s)
    {
        return NULL;
    }
    for(; i< a->m*a->n ; i++)
    {
        /*for(; j<a->n ; j++)
        {
            //s->el[j*s->n +i] = a->el[j*a->n +i] + b->el[j*b->n +i];
            
        }*/
       s->el[i] = a->el[i] + b->el[i];
    }
    return s;
}
matrice * matrice_transpose(matrice* a)
{
    matrice *T;
    
    T = init_matrice(a->n , a->m);
    if(!T)
    {
        return NULL;
    }
    for(unsigned i =0 ; i<T->m ; i++)
    {
        for(unsigned j=0 ; j<T->n ; j++)
        {
            T->el[i*T->n +j] = a->el[j*a->n +i];
        }
    }
    return T;
}

matrice * matrice_produit(matrice* a , matrice* b)
{
    matrice* p ;
    
    double somme =0.0;
    if((a->n != b->m) )
    {
        printf("La taille des matrices ne satisfont pas les conditions");
        return NULL;
    }
    p = init_matrice(a->m , b->n);
    if(!p)
    {
        return NULL;
    }

    matrice* b_T = matrice_transpose(b);
    for( unsigned i=0; i<p->m ; i++)
    {
        for(unsigned j=0;j<p->n;j++)
        {
            somme =0.0; 
            for(unsigned k =0; k<a->n ; k++)
            {
                somme += a->el[i*a->n +k]*b_T->el[j*b_T->n +k];
            }
            p->el[i*p->n + j ] = somme;
            
        }
    }
    liberer_matrice(b_T);
    return p;
}

/*
matrice* matrice_init(unsigned m , unsigned n)
{
    matrice* r;
    unsigned i =0;
    r = malloc(sizeof(matrice));
    if(!r)
    {
        return NULL;
    }
    r->el = malloc(n*sizeof(double*));
    if(!(r->el))
    {
        free(r);
        return NULL;
    }
    for( ; i< n ;i++)
    {
        r->el[i] = malloc(m*sizeof(double));
        if(!r->el[i])
        {
            for(unsigned k =0 ; k<i ; k++)
            {
                free(r->el[k]);
            }
            free(r->el);
            free(r);
            return NULL;
        }
        for(unsigned j =0 ; j<m ; j++)
        {
            r->el[i][j] = 0.0;
        }
    }
    r->m = m;
    r->n = n;
    return r;
}
*/

















