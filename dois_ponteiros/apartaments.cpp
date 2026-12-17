#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int m;
    cin >> m;
    int k;
    cin >> k;
    vector<int> tamanhoDesejado(n);
    vector<int> tamanhoDisponivel(m);
    for (int& x : tamanhoDesejado)
        cin >> x;
    for (int& x : tamanhoDisponivel)
        cin >> x;
    sort(tamanhoDesejado.begin(), tamanhoDesejado.end());
    sort(tamanhoDisponivel.begin(), tamanhoDisponivel.end());
    int i = 0, j = 0;
    int cont = 0;
    while (i < n && j < m)
    {
        if (tamanhoDisponivel[j] < tamanhoDesejado[i] - k)
            j++;
        else if (tamanhoDisponivel[j] > tamanhoDesejado[i] + k)
            i++;
        else
        {
            i++;
            j++;
            cont++;
        }
    }
    cout << cont << '\n';
    return 0;
}