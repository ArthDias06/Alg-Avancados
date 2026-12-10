#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int pessoasIrritadas(vector<int> avent, vector<int> clie, int &preco){
    if(avent.size() == 0){
        return 0;
    }
    if(clie.size() == 0){
        preco = avent[avent.size()-1];
        return 0;
    }
    int lim = 0;
    int menor = avent.size();
    int numIrr = avent.size();
    for(int i = 0; i < avent.size(); i++){
        int j = clie.size();
        numIrr += j - lim;
        numIrr--;
        while(j-1 >= lim && clie[j-1] >= avent[i]){
            j--;
            numIrr--;
        }
        lim = j;
        if(menor > numIrr){
            menor = numIrr;
            preco = avent[i];
        }
    }
    return menor;
}

int main(){
    int n, p, c, preco;
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> p >> c;
        vector<int> avent(p);
        vector<int> clie(c);
        preco = 0;
        for(int j = 0; j < p; j++){
            cin >> avent[j];
        }
        sort(avent.begin(), avent.end());
        for(int j = 0; j < c; j++){
            cin >> clie[j];
        }
        sort(clie.begin(), clie.end());
        int irr = pessoasIrritadas(avent, clie, preco);
        cout << preco << " " << irr << endl;
    }
}