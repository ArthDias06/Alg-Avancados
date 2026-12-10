#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

/*
    Como os prisioneiros se batem e mudam de direção, isso não altera o
    quanto eles andam, portanto, o prisioneiro mais distante de uma extremidade
    andará o mesmo percurso teoricamente, porque seu caminho seria continuado ao bater em outro companheiro.
    Dessa forma:
    Maior tempo: tamanho da prancha - menor valor.
    Menor tempo: Diferença entre tamanho da prancha e valor mais próximo da metade da prancha.
*/


int maiorTempo(vector<int> pris, int tamanho){
    int dif;
    int maxVal = 0;
    int meio = tamanho/2;
    for(auto p : pris){
        if( p < meio){
            dif = tamanho - p;
            if(dif > maxVal){
                maxVal = dif;
            }
        }
        else{
            if(maxVal < p){
                maxVal = p;
            }
        }
    }
    return maxVal;
}

int menorTempo(vector<int> pris, int tamanho){
    float dif;
    float minDif = 999999.0;
    int minVal;
    float meio = tamanho/2.0;
    for(auto p : pris){
        dif = abs(meio - p);
        if(dif < minDif){
            minDif = dif;
            minVal = (p > meio) ? (tamanho - p) : p;
        }
    }
    return minVal;
}

int main(){
    int numCasos, tamPrancha, numPris, pos;
    vector<int> pris;
    cin >> numCasos;
    for(int i = 0; i < numCasos; i++){

        cin >> tamPrancha >> numPris;
        pris.clear();

        for(int j = 0; j < numPris; j++){
            cin >> pos;
            pris.push_back(pos);
        }
        cout << menorTempo(pris, tamPrancha) << " " << maiorTempo(pris, tamPrancha) << "\n";
    }
}