#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector <int> secoes(n);
    for(int& x : secoes)
        cin >> x;
    int l = 0, r = n - 1;
    int somaL = 0, somaR = 0;
    while(l <= r)
    {
        if(somaL <= somaR)
        {
            somaL += secoes[l];
            l++;
        }
        else
        {
            somaR += secoes[r];
            r--;
        }
    }
    cout << l << '\n';
    return 0;
}