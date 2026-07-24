
#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	string Nomes;
	int index = 0;
	string palavras[1000];
	while (getline(cin, Nomes)) {


		stringstream ss(Nomes);

		string palavra;

		while(ss >> palavra) {

			palavras[index++] = palavra;
		}


	}

	int conta[1000] = {0};
	for (int i = 0; i < index; i++) {

		string limpa = "";

		for (int j = 0; j < palavras[i].size(); j++) {

			if (isalpha(palavras[i][j])) {
				limpa += tolower(palavras[i][j]);
			}
		}

		palavras[i] = limpa;
	}
		sort(palavras, palavras + index);

	int maior = 0;
	for (int i = 0; i < index; i++) {
		for (int j = 0; j < index; j++) {
			if (palavras[i] == palavras[j]) {
				conta[i]++;
			}
			if(conta[i]>maior){
			    maior = conta[i];
			}
		}


	}
	int unicas = 0;


	for (int k = maior; k >= 1; k--) {
	    

		cout << k << ": ";

		for (int i = 0; i < index; i++) {

			if ((i == index - 1 || palavras[i] != palavras[i + 1]) && conta[i] == k) {
				cout << palavras[i] << " ";
			}
		}

		cout << '\n';
	}
	return 0;
}

