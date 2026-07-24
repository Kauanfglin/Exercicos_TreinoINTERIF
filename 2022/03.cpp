#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, X, Y;
    cin >> N >> X >> Y;

    int vetorAurora[200];
    int vetorBreno[200];

    for (int i = 0; i < X; i++) {
        cin >> vetorAurora[i];
    }

    for (int i = 0; i < Y; i++) {
        cin >> vetorBreno[i];
    }

    int freqA[101] = {0};
    int freqB[101] = {0};

    for (int i = 0; i < X; i++) {
        freqA[vetorAurora[i]]++;
    }

    for (int i = 0; i < Y; i++) {
        freqB[vetorBreno[i]]++;
    }

    for (int i = 1; i <= N; i++) {

        if (freqB[i] > 1 && freqA[i] == 0) {
            vetorAurora[X] = i;
            X++;
            freqA[i] = 1;
        }

        if (freqA[i] > 1 && freqB[i] == 0) {
            vetorBreno[Y] = i;
            Y++;
            freqB[i] = 1;
        }
    }

    int totalA = 0;
    int totalB = 0;

    for (int i = 1; i <= N; i++) {
        if (freqA[i] > 0)
            totalA++;
    }

    for (int i = 1; i <= N; i++) {
        if (freqB[i] > 0)
            totalB++;
    }

    cout << N - totalA << endl;
    cout << N - totalB << endl;

    return 0;
}