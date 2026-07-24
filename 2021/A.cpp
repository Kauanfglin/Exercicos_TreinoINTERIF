#include <bits/stdc++.h>
using namespace std;

int main()
{
	string leitura;
	string linha;
	string binario;
	while(getline(cin, linha)) {
		leitura += linha;
	}
	for(int i = 0; i < leitura.size(); i++) {

		if(islower(leitura[i])) {
			binario += '0';
		}
		else if(isupper(leitura[i])) {
			binario += '1';
		}

	}


	string armazena[1000];

	int i = 0;
	int pos = 0;

	while(i + 7 < binario.size()) {

		armazena[pos] = binario.substr(i, 8);

		i += 8;
		pos++;

	}


	int vetorNumero[1000];
	int qtd = 0;

	for(int i = 0; i < pos; i++) {

		int numero = 0;

		for(int j = 0; j < 8; j++) {

			numero = numero * 2 + (armazena[i][j] - '0');

		}

		vetorNumero[qtd] = numero;
		qtd++;

	}


	for(int i = 0; i < qtd; i++) {

		cout << char(vetorNumero[i]);

	}


	return 0;
}