#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int tabulacao(int valor, vector<int> &preco, vector<int> &sats){
    int n = sats.size();
    vector<vector<int>> dp(n + 1, vector<int>(valor+1));

    for(int i = 0; i <= n; i++){
        for(int j = 0; j <= valor; j++){
            if(i==0 || j==0){
                dp[i][j] = 0;
            }else{
                int compra = 0;
                int cred = 0;
                if(preco[i-1] <= j){
                    compra = sats[i-1] + dp[i - 1][j - preco[i-1]];
                }
                int naoCompra = dp[i-1][j];

                dp[i][j] = max(compra, naoCompra);
            }
        }
    }

    int melhor = 0;
    for(int i = 0; i <= n; i++){
        for(int j = 0; j <= valor; j++){
            if(dp[i][j] == -1) continue;
            if((j <= valor-200) || (j > 2000)){
                melhor = max(melhor, dp[i][j]);
            }
        }
    }
    return melhor;
}

int main(){
    int casos, n, m;
    cin >> casos;
    for(int i = 0; i < casos; i++){
        cin >> n >> m;
        vector<int> p(n);
        vector<int> s(n);
        for(int j = 0; j < n; j++){
            cin >> p[j] >> s[j];
        }
        cout << tabulacao(m+200, p, s) << endl;
    }
}