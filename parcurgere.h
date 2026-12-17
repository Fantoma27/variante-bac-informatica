#ifndef PARCURGERE_H_INCLUDED
#define PARCURGERE_H_INCLUDED

#include <iostream>
#include <fstream>
using namespace std;

//3:

bool intersectareaIntervalelor(int n1, int n2, int m1, int m2)
{
    for(int i = n1; i <= n2; i++)
    {
        for(int j = m1; j <= m2; j++)
        {
            if(j == i)
            {
                return false;
            }
        }
    }
    return true;
}

ifstream fin("bac.txt");

void v023_4()
{
    int a[100];
    int b[100];
    int n;
    fin >> n;
    for(int i = 0; i < n; i++)
    {
        fin >> a[i] >> b[i];
    }
    for(int i = 0; i < n; i++)
    {
        bool ok = true;
        for(int j = 0; j < n; j++)
        {
            if(i != j && intersectareaIntervalelor(a[i], b[i], a[j], b[j]) == false)
            {
                ok = false;
            }
        }
        if(ok)
        {
            cout << a[i] << ' ' << b[i] << endl;
        }
        
    }
}

//5:

void perechiCuAceeasiParitate(int v[100], int n)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(v[i] % 2 == v[j] % 2)
            {
                cout << v[i] << ' ' << v[j] << endl;
            }
        }
    }
}

void v051_4()
{
    int n = 5;
    int v[100] = {16, 22, 3, 6, 1};
    perechiCuAceeasiParitate(v, n);
}

//recap2: vectori ex2

int ultimaCifra(int n)
{
    return  n % 10;
}

int cateCifre(int n)
{
    int ct = 0;
    while(n != 0)
    {
        n = n / 10;
        ct++;
    }
    return ct;
}

int primaCifra(int n)
{
    int p = 1, k = cateCifre(n) - 1;
    while(k != 0)
    {
        p = p * 10;
        k--;
    }
    return n / p;
}

int suma(int n, int v[100])
{
    int s = 0;
    for(int i = 0; i < n; i++)
    {
        if(primaCifra(v[i]) == ultimaCifra(v[i]))
        {
            s += v[i];
        }
    }
    return s;
}

void v083_3()
{
    int v[100] = {121, 345, 707, 100, 999};
    int n = 5;
    cout << suma(n, v);
}

//recap2: vectori ex3

int nrDivizori(int n)
{
    int ct = 0;
    for(int d = 2; d <= n / 2; d++)
    {
        if(n % d == 0)
        {
            ct++;
        }
    }
    return ct;
}

void celPutinKDivizori(int v[100], int n, int k)
{
    int x[100];
    int m = 0;
    for(int i = 0; i < n; i++)
    {
        if(nrDivizori(v[i]) >= k)
        {
            x[m] = v[i];
            m++;
        }
    }
    for(int j = 0; j < m; j++)
    {
        cout << x[j] << ' ';
    }
}

void v046_3()
{
    int v[100] = {100, 9, 400, 56, 7, 10};
    int n = 6, k = 5;
    celPutinKDivizori(v, n, k);
}

// recap matrici ex13 - v009_II5

void afisareChenar(int a[25][25], int n)
{
    for(int j = 0; j < n; j++)
        cout << a[0][j] << " ";
    for(int i = 1; i < n; i++)
        cout << a[i][n - 1] << " ";
    for(int j = n - 2; j >= 0; j--)
        cout << a[n - 1][j] << " ";
    for(int i = n - 2; i >= 1; i--)
        cout << a[i][0] << " ";
}

void v009_II5()
{
    int n = 5;
    int a[25][25] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 1},
        {2, 3, 4, 5, 6},
        {7, 8, 9, 1, 2},
        {3, 4, 5, 6, 7}
    };
    afisareChenar(a, n);
}


#endif
