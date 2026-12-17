#ifndef HARTIE_VECTORI_H_INCLUDED
#define HARTIE_VECTORI_H_INCLUDED

#include <iostream>
#include <fstream>
using namespace std;

// 1  2  3  4  5
// 2 13  1  5  -4

// i  j  v[i] < v[j]  aux = v[i]  v[i] = v[j]  v[j] = aux
// 1  5      nu     
// 1  4      da       aux = 2     v[1] = 5     v[4] = 2
// 5 13 1 2 -4
// 1  3      nu
// 1  2      da       aux = 5     v[1] = 13    v[2] = 5
// 13 5 1 2 -4
// 2  5      nu
// 2  4      nu
// 2  3      nu
// 3  5      nu
// 3  4      da       aux = 1     v[3] = 2     v[4] = 1
// 13 5 2 1 -4
// 4 5       nu

//Nr de interschimbari: 3

//Ex de 5 valori pt care sa nu se efectueze nicio interschimbare: 17, 13, 5, 2, -4

/*
for(i=1;i<5;i++)
    for(j=5;j>i;j--)
        if(v[i]<v[j])
        {
            aux=v[i];
            v[i]=v[j];
            v[j]=aux;
        }
*/

//       0  1  2   3  4  5
// x = {10, 5, -6, 7, 0, -2}
//
// i  i < 4  i++  j = i + 1  j < 6  j++  if(x[i] > x[j])  aux = x[i]  x[i] = x[j]  x[j] = aux
// 0  0 < 4       j = 1      1 < 6            10 > 5 da   aux = 10    x[i] = 5     x[j] = 10
// x = {5, 10, -6, 7, 0, -2}
//                j = 2      2 < 6             5 > -6da   aux = 5     x[i] = -6    x[j] = 5
// x = {-6, 10, 5, 7, 0, -2}
//                j = 3      3 < 6             -6 > 7 nu
//                j = 4      4 < 6             -6 > 0 nu
//                j = 5      5 < 6             -6 > -2nu
//                j = 6      6 < 6nu
// 1  1 < 4       j = 1      1 < 6             10 > 5da   aux = 10    x[i] = 5     x[j] = 10
// x = {-6, 5, 10, 7, -2}
//                           2 < 6             5 > 10nu
//                           3 < 6             5 > 7nu
//                           4 < 6             5 > -2     aux = 5     x[i] = -2    x[j] = 5
// x = {-6, -2, 10, 7, 5}
//                           5 < 6             -6 > 5nu
//                           6 < 6nu
// 2  2 < 4  ...    programul merge pana la i < 4 deci ultimele 2 elem raman nearanjate deci afiseaza:
// -6, -2, 0, 5, 10, 7
//x0 =10,  x1 =5,  x2 =-6,  x3 =7,  x4 =0,  x5 =-2
void v075_2()
{
    int x[100] = {10, 5, -6, 7, 0, -2};
    for(int i = 0; i < 4; i++)
       for(int j = i + 1; j < 6; j++)
            if(x[i] > x[j])
            {
            int aux = x[i];
            x[i] = x[j];
            x[j] = aux;
            }
    for(int i = 0; i < 6; i++)
        cout<<x[i]<<" ";
}

// recap 3 ex1 v041_1()
// raspuns: d) daca intr un vector sunt numai valori pozitive atunci nu poate exista o valoare maxima negativa





#endif
