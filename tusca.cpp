#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

vector<string> topoOrdem(vector<string> &bebidas, vector<vector<int>> &matriz){
    int n = matriz.size();
    vector<int> indegree(n, 0);
    vector<bool> usado(n, false);
    vector<string> res;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] == 1) {
                indegree[j]++;
            }
        }
    }
    
    for (int passo = 0; passo < n; passo++) {
    int escolhido = -1;
    for (int i = 0; i < n; i++) {
        if (!usado[i] && indegree[i] == 0) {
            escolhido = i;
            break;
        }
    }
    if (escolhido == -1){
        break;
    }
    usado[escolhido] = true;
    res.push_back(bebidas[escolhido]);
    for (int j = 0; j < n; j++)
        if (matriz[escolhido][j] == 1)
            indegree[j]--;
    }

    return res;
}

int main(){
    int n;
    cin >> n;
    vector<string> bebidas(n);
    for(int i = 0; i < n; i++){
        cin >> bebidas[i];
    }

    sort(bebidas.begin(), bebidas.end());

    vector<vector<int>> matriz(n,vector<int>(n, 0));
    string bebida1, bebida2;
    cin >> n;
    for(int k = 0; k < n; k++){
        int i = 0, j = 0;
        cin >> bebida1 >> bebida2;
        while(bebidas[i] != bebida1){
            i++;
        }
        while(bebidas[j] != bebida2){
            j++;
        }
        matriz[i][j] = 1;
    }
    bebidas = topoOrdem(bebidas, matriz);
    for(int i = 0; i < bebidas.size(); i++){
        cout << bebidas[i];
        if(bebidas[i] != bebidas.back()){
            cout << " ";
        }
    }
    cout << "." << endl;
}