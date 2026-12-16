#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int t;
    cin >> t;
    vector <int> tempo(n);
    for(int& x : tempo )
        cin >> x;
    int l = 0, soma = 0, maior = 0;
    for(int r = 0; r < n; r++)
    {
        soma += tempo[r];
        while(soma > t)
        {
            soma -= tempo[r];
            l++;
        }
        maior = max(maior, r - 1 + 1);
    }
    cout << maior << '\n';
    return 0;
}