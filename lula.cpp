#include<iostream>
#include<vector>
#include<string>

using namespace std;

bool explora(vector<string> &grade, vector<vector<bool>> &visitado, int i, int j){
    int n = grade.size();
    int m = grade[0].size();
    if(i < 0 || i >= n || j < 0 || j >= m){
        return false;
    }
    if(grade[i][j] == '.' || visitado[i][j]){
        return false;
    }

    visitado[i][j] = true;
    bool viva = (grade[i][j] == 'L');

    if(explora(grade, visitado, i + 1, j)){
        viva = true;
    }
    if(explora(grade, visitado, i - 1, j)){
        viva = true;
    }
    if(explora(grade, visitado, i, j + 1)){
        viva = true;
    }
    if(explora(grade, visitado, i, j - 1)){
        viva = true;
    }

    return viva;
}

int main(){
    int n, m;
    cin >> n >> m;
    vector<string> grade(n);
    for(int i = 0; i < n; i++){
        cin >> grade[i];
    }

    vector<vector<bool>> visitado(n, vector<bool>(m, false));
    int encontradas = 0, restantes = 0;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(grade[i][j] != '.' && !visitado[i][j]){
                if(explora(grade, visitado, i, j)){
                    restantes++;
                } else {
                    encontradas++;
                }
            }
        }
    }

    cout << encontradas << " " << restantes << endl;
    return 0;
}