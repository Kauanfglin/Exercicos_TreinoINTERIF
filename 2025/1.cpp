#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int Num;
    string palavra, senha;
    int desloca[100];
    int letra[100];

    while (cin >> Num && Num != 0) {

        cin >> palavra >> senha;

        string novapalavra = "";

        for (int i = 0; i < palavra.size(); i++) {

            desloca[i] = senha[i] - 'a' + 1;
            letra[i] = palavra[i] - 'a';

            if (Num == 1) {

                if (i % 2 == 0) {
                    novapalavra += ((letra[i] + desloca[i] + 26) % 26) + 'a';
                } else {
                    novapalavra += ((letra[i] - desloca[i] + 26) % 26) + 'a';
                }

            } else if (Num == 2) {

                if (i % 2 == 0) {
                    novapalavra += ((letra[i] - desloca[i] + 26) % 26) + 'a';
                } else {
                    novapalavra += ((letra[i] + desloca[i] + 26) % 26) + 'a';
                }
            }
        }

        cout << novapalavra << '\n';
    }

    return 0;
}