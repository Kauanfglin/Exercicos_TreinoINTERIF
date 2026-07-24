#include <bits/stdc++.h>
using namespace std;

int main() {
    string linha;
    cin >> linha;

    string matriz[8];
    int inicio = 0;
    int qtd = 0;


    for (int i = 0; i < linha.size(); i++) {
        if (linha[i] == '/') {
            for (int j = inicio; j < i; j++) {
                matriz[qtd] += linha[j];
            }
            qtd++;
            inicio = i + 1;
        }
    }


    for (int j = inicio; j < linha.size(); j++) {
        matriz[qtd] += linha[j];
    }


    for (int i = 0; i <= qtd; i++) {
        int col = 0;

        for (int j = 0; j < matriz[i].size(); j++) {
            if (isdigit(matriz[i][j])) {
                int vazias = matriz[i][j] - '0';

                for (int k = 0; k < vazias; k++) {
                    cout << " ";
                    if (col < 7) cout << "|";
                    col++;
                }
            } else {
                cout << matriz[i][j];
                if (col < 7) cout << "|";
                col++;
            }
        }
        cout << endl;
    }

    return 0;
}
