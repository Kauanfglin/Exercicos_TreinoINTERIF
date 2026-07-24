using namespace std;
#include <bits/stdc++.h>
#include <iostream>


int main()
{
string leitura;
string linha;
int cont = 0;
while(getline(cin,leitura)){
linha = linha +  leitura;


for(int i = 0; i < linha.size()-1; i++)
{
    if(linha[i] == ':' && linha[i+1] == ')')
        cont++;

    if(linha[i] == '(' && linha[i+1] == ':')
        cont++;

    if(linha[i] == ':' && linha[i+1] == 'O')
        cont++;

    if(linha[i] == 'O' && linha[i+1] == ':')
        cont++;

    if(linha[i] == ':' && linha[i+1] == 'D')
        cont++;

    if(linha[i] == 'D' && linha[i+1] == ':')
        cont++;

    if(linha[i] == ')' && linha[i+1] == ':')
        cont++;

    if(linha[i] == ':' && linha[i+1] == '(')
        cont++;
}


    cout<<cont;
}

    return 0;
}
