#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int x;
    cin >> x;
    vector <int> criancas(n);
    for(int& p : criancas)
        cin >> p;
    sort(criancas.begin(), criancas.end());
    int l = 0, r = n - 1;
    int cont = 0;
    while(l != r)
    {
        long long soma = (long long)criancas[l] + criancas[r];
        if(soma > x)
            r--;
        else
        {
            l++;
            r--;
        }
        cont++;
    }
    cout << cont << '\n';
    return 0;
}