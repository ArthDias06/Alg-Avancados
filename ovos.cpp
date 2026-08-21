#include<iostream>
#include<vector>

using namespace std;    


//Ordena os ovos de acordo com seus respectivos pesos
void quickSort(vector<int> &v, int inf, int sup) {
    int i = inf;
    int j = sup;
    int pivo = v[(inf + sup) / 2];

    do {
        while (pivo > v[i]) {
            ++i;
        }
        while (v[j] > pivo) {
            --j;
        }

        if (i <= j) {
            int aux = v[i];
            v[i] = v[j];
            v[j] = aux;
            ++i;
            --j;
        }
    } while (i <= j);

    if (inf < j) {
        quickSort(v, inf, j);
    }
    if (i < sup) {
        quickSort(v, i, sup);
    }
}



int main(){
    int numCasos, n, p, q, peso, cont, soma;
    vector<int> pesos;
    cin >> numCasos;
    for(int i  = 0; i < numCasos; i++){
        cin >> n >> p >> q;
        cont = 0; soma=0;
        pesos.clear();
        for(int j = 0; j < n; j++){
            cin >> peso;
            pesos.push_back(peso);
        }
        quickSort(pesos, 0, pesos.size()-1);
        while(p > 0 && cont < pesos.size()){
            soma+=pesos[cont];
            if(soma > q){
                break;
            }
            cont++;
            p--;
        }
        cout << "Caso " << (i+1) << ": " << cont << endl;
    }
    return 0;
}