#include<iostream>
#include<vector>

using namespace std;

int somatoria(int inicio, int fim, vector<int> vetor){
    int soma = 0;
    for(int i = inicio; i < fim; i++){
        soma += vetor[i];
    }
    return soma;
}

int melhorTempo(vector<int> apresent, int dias, int li, int ls){
    if(li == ls){
        return li;
    }
    int mid = (li+ls)/2, soma = 0, i = 0;
    int copia = dias-1;
    while(i < apresent.size() && copia >= 0){
        soma += apresent[i];
        if(soma > mid){
            copia--;
            soma = apresent[i];
        }
        else if(soma == mid){
            if(i != apresent.size()-1){
                copia--;
                soma = 0;
            }
        }
        i++;
    }
    if(copia >= 0){
        return melhorTempo(apresent, dias, li, mid);
    }
    return melhorTempo(apresent, dias, mid+1, ls);
}

int main(){
    int numCasos, numApresent, numDias, tempo, maior;
    vector<int> tempoApresent;
    cin >> numCasos;
    for(int i = 0; i < numCasos; i++){
        tempoApresent.clear();
        maior = 0;
        cin >> numApresent >> numDias;
        for(int j = 0; j < numApresent; j++){
            cin >> tempo;
            if(tempo > maior){
                maior = tempo;
            }
            tempoApresent.push_back(tempo);
        }
        //maior representa o primeiro limite inferior
        cout << "Caso " << (i+1) << ": " << melhorTempo(tempoApresent, numDias, maior, somatoria(0, tempoApresent.size(), tempoApresent)) << endl;
    }
    return 0;
}