#ifndef MODIFICARE_H_INCLUDED
#define MODIFICARE_H_INCLUDED

#include <iostream>
#include <fstream>
using namespace std;

//recapitulare 2:

void nule(int a[100], int n)
{
    for(int i = 0; i < n; i++)
    {
        if(a[i] == 0)
        {
            for(int j = i; j < n - 1; j++)
            {
                a[j] = a[j + 1];
            }
            a[n - 1] = 0;
            n--;
            i--;
        }
    }
}


void v020_3()
{
    int a[100] = {12, 0, 0, -3, -8, 0};
    int n = 6;
    nule(a, n);
    for(int i = 0; i < n; i++)
    {
        cout << a[i] << ' ';
    }
}

// variante-bac-vectori pdf 3.1

//2 * (n / 3) = 2 * (9 / 3) = 2 * 3 = 6

void interschimbareParCuImpar(int v[100], int n)
{
    int minn = 4001, maxx = -1, k, l;
    for(int i = 0; i < n / 3; i++)
    {
        if(v[i] % 2 == 0 && v[i] < minn)
        {
            minn = v[i];
            k = i;
        }
    }
    for(int i = n - 1; i >= 2 * (n / 3); i--)
    {
        if(v[i] % 2 != 0 && v[i] > maxx)
        {
            maxx = v[i];
            l = i;
        }
    }
    if(minn != 4001 && maxx != -1)
    {
        v[k] = maxx;
        v[l] = minn;
        for(int i = 0; i < n; i++)
        {
            cout << v[i] << ' ';
        }
    }
}

void rearanjarePermutariStergereConstruire31()
{
    int v[100] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int n = 9;
    interschimbareParCuImpar(v, n);
}


// recap 2 ex 4:

void shift(int n, int x[100])
{
    int aux = x[0];
    for(int i = 0; i < n - 1; i++)
    {
        x[i] = x[i + 1];
    }
    x[n - 1] = aux;
}

void inversare(int n, int x[100])
{
    for(int k = n; k >= 2; k--)
    {
        shift(k, x);
    }
}

void v023_3()
{
    int v[100] = {1, 2, 3, 4, 5};
    int n1 = 4, n2 = 5;
    // a)
    shift(n1, v);
    for(int i = 0; i < n1; i++)
        cout << v[i] << " ";
    cout << endl;

    // b)
    int x[100] = {1, 2, 3, 4, 5};
    inversare(n2, x);
    for(int i = 0; i < n2; i++)
        cout << x[i] << " ";
}

// recap 2 ex 5
// a)
void stergereElem(int v[100], int &n, int k)
{
    for(int i = k; i < n - 1; i++)
    {
        v[i] = v[i + 1];
    }
    n--;
}

void sterge(int v[100], int &n, int i, int j)
{
    int nr = j - i + 1;
    while(nr != 0)
    {
        stergereElem(v, n, i);
        nr--;
    }
}
// 0  1  2  3  4  5
// 10 20 30 40 50 60

void v026_4a()
{
    int v[100] = {10, 20, 30, 40, 50, 60};
    int n = 6, i = 2, j = 4;
    sterge(v, n, i, j);
    for(int i = 0; i < n; i++)
    {
        cout << v[i] << ' ';
    }
}

// b)

fstream finex2("date/026-4/NUMERE.IN");

void stergereDuplicate(int v[100], int &n)
{
    int k, l;
    for(int i = 0; i < n - 1; i++)
    {
        if(v[i] == v[i + 1])
        {
            k = i;
            l = i;
            for(int j = i; j < n - 1; j++)
            {
                if(v[j] == v[j + 1])
                {
                    l++;
                }
                else
                {
                    break;
                }
            }
            sterge(v, n, k + 1, l);
        }
    }
}

void v026_4b()
{
    int n;
    int v[100];
    finex2 >> n;
    for(int i = 0; i < n; i++)
    {
        finex2 >> v[i];
    }
    stergereDuplicate(v, n);
    for(int i = 0; i < n; i++)
    {
        cout << v[i] << ' ';
    }

}

#endif
