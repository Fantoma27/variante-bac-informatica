#ifndef HARTIE_MATRICI_H_INCLUDED
#define HARTIE_MATRICI_H_INCLUDED

#include <iostream>
#include <fstream>
using namespace std;

//6:

/*s = 0;
for(j = 0; j < n/2; j++)
{
    if(a[k][j] > 0)
    {
        s += a[k][j];
    }
    if(a[k][n - 1 - j] > 0)
    {
        s += a[k][n - 1 - j];
    }
    if(j == n/2 - 1)
    {
        s = s % 10;
    }
}
cout<<s;*/

bool penultimaLinieSubDiagSecundara(int i, int j)
{
    return(i == 9 && i + j > 11);
}

void v059_II4()
{
    int i = 9; int j = 3;
    cout << penultimaLinieSubDiagSecundara(i, j);
}



// recap matrici ex11 - v049_II2
// n = 20 => (20*20 - 20) / 2 = 380 / 2 = 190
// raspuns: c. 190

void v049_II2()
{
    int n = 20;
    cout << (n * (n - 1)) / 2;
}

// recap matrici ex12 - v080_II1
// i=1: k=1 -> 1 2 3 4 5 6 7 8
// i=2: k=2 -> 2 3 4 5 6 7 8 9
// ...
// i=8: k=8 -> 8 9 10 11 12 13 14 15
// a[8][8] = 15 (raspuns b)

void v080_II1()
{
    int a[9][9], i, j, k;
    for(i = 1; i <= 8; i++)
    {
        k = i;
        for(j = 1; j <= 8; j++)
        {
            a[i][j] = k;
            k = k + 1;
        }
    }
    cout << a[8][8];
}

#endif
