#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;


struct Ponto{
    long long x, y;
};

bool menor(const Ponto &a, const Ponto &b){
    if(a.x != b.x) return a.x < b.x;
    return a.y < b.y;
}

bool igual(const Ponto &a, const Ponto &b){
    return a.x == b.x && a.y == b.y;
}

int cruz(const Ponto &o, const Ponto &a, const Ponto &b){
    long long p1 = (a.x - o.x) * (b.y - o.y);
    long long p2 = (a.y - o.y) * (b.x - o.x);
    if(p1 > p2) return 1;
    if(p1 < p2) return -1;
    return 0;
}

vector<Ponto> fecho(vector<Ponto> &pontos){
    sort(pontos.begin(), pontos.end(), menor);
    pontos.erase(unique(pontos.begin(), pontos.end(), igual), pontos.end());

    int n = pontos.size();
    if(n == 1) return pontos;

    vector<Ponto> h(2 * n);
    int k = 0;

    for(int i = 0; i < n; i++){
        while(k >= 2 && cruz(h[k - 2], h[k - 1], pontos[i]) <= 0) k--;
        h[k++] = pontos[i];
    }
    int base = k + 1;
    for(int i = n - 2; i >= 0; i--){
        while(k >= base && cruz(h[k - 2], h[k - 1], pontos[i]) <= 0) k--;
        h[k++] = pontos[i];
    }

    h.resize(k - 1);
    return h;
}

int main(){
    int casos;
    cin >> casos;
    for(int j = 0; j < casos; j++){
        int n;
        cin >> n;
        vector<Ponto> pontos(n);
        for(int i = 0; i < n; i++){
            cin >> pontos[i].x >> pontos[i].y;
        }

        vector<Ponto> h = fecho(pontos);

        cout << "Caso " << j+1 << ":" << endl;
        cout << "Tamanho do fecho: " << h.size() << endl;
        cout << "Estrelas: ";
        for(size_t i = 0; i < h.size(); i++){
            if(i > 0) cout << ",";
            cout << "(" << h[i].x << "," << h[i].y << ")";
        }
        if(j != casos-1){
            cout << endl;
        }
        cout << endl;
    }
}