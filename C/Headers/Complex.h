#ifndef COMPLEX
#define COMPLEX

typedef struct
{
   double re , im;

}complex;

//COMPLEX
void complex_print(complex );
complex compInit(double  , double );
double reel(complex );
double imaginary(complex );
complex complexe_sum(complex  , complex );
complex complexe_difference(complex  , complex );
complex complex_produit(complex  , complex );
double complex_module(complex );
double complex_distance(complex  , complex );


#endif