#include<iostream>
#include<vector>

using namespace std;

long long maiorPrimo(long long n){
    long long maior = 1;
    for(long long i = 2; i * i <= n; i++){
        while(n % i == 0){
            maior = i;
            n /= i;
        }
    }
    if(n > 1) maior = n;

    return maior;
}

vector<long long> ciclos(vector<long long> &ano){
    vector<long long> res;
    for(int i = 0; i < ano.size(); i++){
        res.push_back(maiorPrimo(ano[i]));
    }
    return res;
}

int main(){
    int n;
    cin >> n;
    vector<long long> ano(n);
    for(int i = 0; i < n; i++){
        cin >> ano[i];
    }
    vector<long long> ciclo = ciclos(ano);
    for(int i = 0; i < n; i++){
        cout << ciclo[i] << endl;
    }
}