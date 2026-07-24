#include <bits/stdc++.h>
using namespace std;
int main()
{

	int n;
	cin>>n;
	int vetor[n] = {0};
	int cont[100] = {0};
	int maior = 0;
	for(int i = 0; i<n; i++) {
		cin>>vetor[i];
	}

	for(int i = 0; i<n; i++) {

		for(int j = 1; j<=vetor[i]; j++) {

			if(vetor[i] % j == 0 ) {
				cont[i]++;
			}
		}

		if(cont[i] > maior) {
			maior = cont[i];
		}


	}
	cout<<maior;

	return 0;
}
