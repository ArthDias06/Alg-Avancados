#include<iostream>
#include<vector>

using namespace std;

int dp(int vag, vector<int> &pesos){
    vector<int> esquerda(vag, 1), direita(vag, 1);
    int melhor = 0;

    for (int i = vag-1; i >= 0; i--) {
        for (int j = i+1; j < vag; j++) {
            if (pesos[i] > pesos[j]) {
                esquerda[i] = max(esquerda[i], esquerda[j] + 1);
            }
            else if(pesos[i] < pesos[j]){
                direita[i] = max(direita[i], direita[j]+1);
            }
        }
        melhor = max(melhor, direita[i] + esquerda[i] - 1); //-1 para evitar contar duas vezes o elemento divisor
    }

    // Return maximum value in esquerda
    return melhor;
}

int main(){
    int casos, vag;
    cin >> casos;
    for(int i = 0; i < casos; i++){
        cin >> vag;
        vector<int> pesos(vag);
        for(int j = 0; j < vag; j++){
            cin >> pesos[j];
        }
        cout << dp(vag, pesos) << endl;
    }
}