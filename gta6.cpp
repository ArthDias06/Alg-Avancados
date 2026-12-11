#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int sobra(vector<int> &latas, vector<int> &tinta){
    int n = latas.size(), m = tinta.size();
    int j = 0, resto = 0;
    for(int i = 0; i < m; i++){
        while(latas[j] < tinta[i]){
            j++;
        }
        resto += latas[j] - tinta[i];
    }
    return resto;
}

int main(){
    int n, numlatas, numTinta;
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> numlatas >> numTinta;
        vector<int> latas(numlatas);
        vector<int> tinta(numTinta);
        for(int j = 0; j < numlatas; j++){
            cin >> latas[j];
        }
        sort(latas.begin(), latas.end());
        for(int j = 0; j < numTinta; j++){
            cin >> tinta[j];
        }
        sort(tinta.begin(), tinta.end());
        cout << sobra(latas, tinta) << endl;
    }
}