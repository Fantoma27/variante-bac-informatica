#ifndef FRECVENTA_H_INCLUDED
#define FRECVENTA_H_INCLUDED

#include <iostream>
#include <fstream>
using namespace std;

// recap3 ex 2 v009_4()
//12 2345 123 67 989 6 999 123 67 989 999

void v009_4()
{
    int f[1000] = {0};
    int n;
    fstream fin("date/009-4/BAC.TXT");
    while(fin >> n)
    {
        if(cateCifre(n) == 3)
        {
            f[n]++;
        }
    }
    int ok = 0, m;
    for(int i = 1000; i <= n; i--)
    {
        if(ok == 1 && f[i] == 0)
        {
            cout << n << ' ' << f[i];
        }
        else if(f[i] == 0)
        {
            m = f[i];
            ok++;
        }
    }
}

#endif
