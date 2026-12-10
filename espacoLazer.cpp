#include<iostream>
#include<vector>

using namespace std;

//Mlehor maneira de encontrar a subsome de uma array
int algKadane(vector<int> v){
    int max = v[0];
    int res = max;
    for(int i = 1; i < v.size(); i++){
        if(v[i] > max + v[i]){
            max = v[i];
        }else{
            max = max + v[i];
        }

        if(res < max){
            res = max;
        }
    }
    return res;
}

//Cada coluna é somada com a anterior e é procurada a meior soma possível dentro da array formada
int melhorEspaco(vector<vector<int>> m){
    int maior = 0;
    for(int k = 0; k < m.size(); k++){
        vector<int> soma(m.size(), 0);
        for(int i = k; i < m.size(); i++){
            for(int j= 0; j < m.size(); j++){
                soma[j] += m[j][i];
            }
            int s = algKadane(soma);
            if(s > maior){
                maior = s;
            }
        }   
    }
    return maior;
}

int main(){
    int n, num;
    cin >> n;
    vector<vector<int>> matriz(n, vector<int>(n));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> matriz[i][j];
        }
    }
    cout << melhorEspaco(matriz) << endl;
}