#include<iostream>
#include<vector>

using namespace std;


int dp(int p, vector<int> &pesos){
    int n = pesos.size();
    int lim = 2 * p;
    vector<bool> alcanca(lim + 1, false);
    alcanca[0] = true;

    for(int i = 0; i < n; i++){
        int w = pesos[i];
        for(int s = lim; s >= w; s--){
            if(alcanca[s - w]){
                alcanca[s] = true;
            }
        }
    }

    int melhor = 0;
    int menor = p;
    for(int s = 0; s <= lim; s++){
        if(alcanca[s]){
            int dist = s > p ? s - p : p - s;
            if(dist <= menor){
                menor = dist;
                melhor = s;
            }
        }
    }
    return melhor;
}

int main(){
    int n, p, ani;
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> ani >> p;
        vector<int> pesos(ani);
        for(int j = 0; j < ani; j++){
            cin >> pesos[j];
        }
        cout << dp(p, pesos) << endl;
    }
}