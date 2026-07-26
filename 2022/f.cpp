#include <bits/stdc++.h>
using namespace std;

int main()
{

	int L,C;
	cin>>L>>C;
	string matriz[L][C];

	for(int i = 0; i<L; i++) {
		for(int j = 0; j<C; j++) {
			cin>>matriz[i][j];

		}
	}
	cin.ignore();
	string palavra;

	string palavras[100];
	int qtd = 0;


	while (cin >> palavra) {
		palavras[qtd] = palavra;
		qtd++;
	}
	int quantidade = 0;
	string MatrizLinha[100];
	string MatrizCol[100];

	int linha = 0;

	for (int i = 0; i < L; i++) {

		for (int j = 0; j < C; j++) {
			MatrizLinha[linha] += matriz[i][j];
		}

		linha++;
	}
	int cool = 0;

	for (int j = 0; j < C; j++) {

		for (int i = 0; i < L; i++) {
			MatrizCol[cool] += matriz[i][j];
		}

		cool++;
	}

for(int i = 0; i < qtd; i++) {

    int contador = 0;

    for(int j = 0; j < linha; j++) {

        if(MatrizLinha[j].find(palavras[i]) != string::npos) {
            contador++;
        }
    }

    for(int w = 0; w < cool; w++) {

        if(MatrizCol[w].find(palavras[i]) != string::npos) {
            contador++;
        }
    }

    cout << palavras[i] << ": " << contador << endl;
}


	return 0;
}