#ifndef PARCURGERE_MATRICI_H_INCLUDED
#define PARCURGERE_MATRICI_H_INCLUDED

#include <iostream>
#include <fstream>
using namespace std;

void afisare(int a[100][100], int n, int m)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cout << a[i][j] << ' ';
        }
    }
    cout << endl;
}

//7:

void produsColoana(int a[100][100], int n)
{
    bool ok = false;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            int p = 1;
            for(int k = 0; k < n; k++)
            {
                if(k != i)
                {
                    p = p * a[k][j];
                }
            }
            if(p == a[i][j])
            {
                cout << a[i][j] << ' ';
                ok = true;
            }
        }
    }
    if(ok == false)
    {
        cout << "NU EXISTA";
    }
}
void v026_II5()
{
    int a[100][100] = {
        {1, 1, 2, 9},
        {9, 2, 3, 3},
        {8, 4, 1, 1},
        {0, 2, 9, 3}
    };
    int n = 4;
    produsColoana(a, n);
}

// variante-bac-matrici.pdf 2.1

void chenarExterior(int a[100][100], int n, int m)
{
    for(int j = 0; j < m; j++)
    {
        cout << a[0][j] << ' ';
    }
    for(int i = 1; i < n; i++)
    {
        cout << a[i][m - 1] << ' ';
    }
    if(n > 1)
    {
        for(int j = m - 2; j >= 0; j--)
        {
            cout << a[n - 1][j] << ' ';
        }
    }
    if(m > 1)
    {
        for(int i = n - 2; i >= 1; i--)
        {
            cout << a[i][0] << ' ';
        }
    }
}

void parcurgereLiniiSiColoane2_1()
{
    int a[100][100] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 1},
        {2, 3, 4, 5, 6},
        {7, 8, 9, 1, 2},
        {3, 4, 5, 6, 7}
    };
    int n = 5;
    chenarExterior(a, n, n);
}

void maximulDinMinime(int a[100][100], int n, int m)
{
    int minn2 = -1;
    for(int i = 0; i < n; i++)
    {
        int minn1 = 10000;
        for(int j = 0; j < m; j++)
        {
            if(a[i][j] < minn1)
            {
                minn1 = a[i][j];
            }
        }
        if(minn1 > minn2)
            {
                minn2 = minn1;
            }
    }
    cout << minn2;
}

void v011_II5()
{
    int a[100][100] = {
        {3, 6, 5, 4, 7},
        {9, 6, 12, 9, 10},
        {5, 13, 7, 2, 3}
    };
    int n = 3, m = 5;
    maximulDinMinime(a, n, m);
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
