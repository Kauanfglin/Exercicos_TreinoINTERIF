
#include <bits/stdc++.h>
using namespace std;
int main()
{
	int N;
	cin >> N;

	int numero;
	int qtda = 0;
	int freq[100] = {0};

	while (cin >> numero) {
		freq[numero]++;
	}
	int qt = 0;
	int vv[100];
	for (int i = 1; i <= N; i++) {
		if (freq[i] > 0)
			vv[qt++] = i;
	}
	for(int i = 0; i < qt; i++) {

		bool naoehprimo = false;
		
        if(vv[i] < 2){
            naoehprimo = true;
        }
		for(int j = 2; j < vv[i]; j++) {

			if(vv[i] % j == 0) {
				naoehprimo = true;
			}

		}

		if(naoehprimo == false)
			cout << vv[i] << " ";
			
	}
	


	return 0;
}