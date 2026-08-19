#include<iostream>
#include<map>
#include<vector>

using namespace std;

void melhorSeq(vector<string> cores, vector<string> permuts, map<string, string> pares, vector<string> &result, int* cont, int i){
    //Caso base
    if(i == cores.size()){
        //Verificação da validade da obra
        for(int k = 0; k < permuts.size(); k++){
            //Verifica se uma dada chave está no mapa
            if(pares.find(permuts.at(k)) != pares.end()){
                //Verificação se uma cor não está do lado de uma que não pode
                if(k == 0){
                    if(permuts.at(k+1) == pares.at(permuts.at(k))){
                        return;
                    }
                }
                else if(k == permuts.size()-1){
                    if(permuts.at(k-1) == pares.at(permuts.at(k))){
                        return;
                    }
                }
                else{
                    if(permuts.at(k+1) == pares.at(permuts.at(k)) || permuts.at(k-1) == pares.at(permuts.at(k))){
                        return;
                    }
                }
            }
        }
        //Se passar a verificação é válido, aumenta o contador de soluções encontradas
        (*cont)++;
        int soma1 = 0, soma2 = 0;
        //A primeira sequência a cumprir o esperado é a melhor possível
        if(result.size() != cores.size()){
            result = permuts;
        }
        return;
    }

    //Algoritmo de permutação por backtracking
    for(int j = i; j < cores.size(); j++){
        string a = permuts.at(i);
        permuts.at(i) = permuts.at(j);
        permuts.at(j) = a;
        melhorSeq(cores, permuts, pares, result, cont, i+1);
        //backtraking para testar outras situações
        a = permuts.at(i);
        permuts.at(i) = permuts.at(j);
        permuts.at(j) = a;
    }
}

int main(){
    int numCasos, n, cont;
    string cor;
    cin >> numCasos;
    //Utilização da posição da cor no vetor para estimar sua prioridade
    vector<string> cores, result, permuts;
    map<string, string> pares;
    for(int i = 0; i < numCasos; i++){
        cores.clear();
        pares.clear();
        cin >> n;
        //Preenchimento do mapa com as cores e seus pesos
        for(int j = n; j > 0; j--){
            cin >> cor;
            cores.push_back(cor);
        }
        //Número de pares
        cin >> n;
        for(int j = 0; j < n; j++){
            cin >> cor;
            cin >> pares[cor];
        }
        n = 0;
        cont = 0;
        permuts = cores;
        melhorSeq(cores, permuts, pares, result, &cont, n);
        cout << cont << endl;
        for(int j = 0; j < result.size(); j++){
            cout << result[j] << " ";
        }
        cout << endl;
    }
    return 0;
}