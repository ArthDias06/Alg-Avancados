#include<iostream>
#include<vector>
#include<string>

using namespace std;

void confia(vector<vector<int>> &matriz){
    int n = matriz.size();
    for(int k = 0; k < n; k++){
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(matriz[i][k] == 1 && matriz[k][j] == 1){
                    matriz[i][j] = 1;
                }
            }
        }
    }
}

int contaGrupos(vector<vector<int>> &matriz){
    int n = matriz.size();
    int grupos = 0;
    for(int i = 0; i < n; i++){
        bool novo = true;
        for(int j = 0; j < i; j++){
            if(matriz[i][j] == 1 && matriz[j][i] == 1){
                novo = false;
                break;
            }
        }
        if(novo){
            grupos++;
        }
    }
    return grupos;
}

int main(){
    int p=1, t=1;
    string a, b, c, d;
    while(true){
        cin >> p >> t;
        if(p == 0 && t == 0){
            break;
        }
        cin.ignore();
        vector<string> pessoas(p);
        vector<vector<int>> matriz(p, vector<int>(p,0));
        for(int i = 0; i < p; i++){
            cin >> a >> b;
            pessoas[i] = a + " " + b;
            matriz[i][i] = 1;
        }

        string pessoa1, pessoa2;
        for(int k = 0; k < t; k++){
            int i=0, j=0;
            cin >> a >> b >> c >> d;
            pessoa1 = a + " " + b;
            pessoa2 = c + " " + d;
            while(i < p && pessoas[i] != pessoa1){
                i++;
            }
            while(j < p && pessoas[j] != pessoa2){
                j++;
            }
            if(i < p && j < p){
                matriz[i][j] = 1; // só uma direção: pessoa1 confia em pessoa2
            }
        }

        confia(matriz);
        cout << contaGrupos(matriz) << endl;
    }
}