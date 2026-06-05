#include "Headers/main.h"



void complex_print(complex a)
{
    printf("%f + %fi" , a.re , a.im);
}
complex compInit(double re , double im)
{
    complex c;
    c.re = re;
    c.im = im;
    return c;
}
double reel(complex c)
{
    return c.re;
}

double imaginary(complex c)
{
    return c.im;
}

complex complexe_sum(complex a , complex b)
{
    complex c ; 
    c.re = a.re + b.re;
    c.im = a.im + b.im;
    return c;

}

complex complexe_difference(complex a , complex b)
{
    complex c ; 
    c.re = a.re - b.re;
    c.im = a.im - b.im;
    return c;

}

complex complex_produit(complex a , complex b)
{
    complex c ;
    c.re = a.re*b.re - a.im*b.im;
    c.im = a.re * b.im +a.im*b.re;
    return c;
}

double complex_module(complex a)
{
    return hypot(a.re , a.im);
}

double complex_distance(complex a , complex b)
{
    return complex_module(complexe_difference(a , b));
}