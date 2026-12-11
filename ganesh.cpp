#include<iostream>
#include<string>
#include<vector>
#include<algorithm>

using namespace std;

bool alfaNum(char c){
    return (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9');
}

bool maior(const pair<char, int> &a, const pair<char, int> &b){
    return a.second > b.second;
}

vector<char> ranking(string &s){
    int freq[256] = {0};
    vector<char> ordem;
    for(size_t i = 0; i < s.size(); i++){
        char c = s[i];
        if(!alfaNum(c)) continue;
        if(freq[(unsigned char)c] == 0){
            ordem.push_back(c);
        }
        freq[(unsigned char)c]++;
    }

    vector<pair<char, int>> v;
    for(size_t i = 0; i < ordem.size(); i++){
        v.push_back(make_pair(ordem[i], freq[(unsigned char)ordem[i]]));
    }
    stable_sort(v.begin(), v.end(), maior);

    vector<char> res;
    for(size_t i = 0; i < v.size(); i++){
        res.push_back(v[i].first);
    }
    return res;
}

string compara(string &ref, string &crip){
    vector<char> r = ranking(ref);
    vector<char> c = ranking(crip);

    char troca[256];
    for(int i = 0; i < 256; i++){
        troca[i] = (char)i;
    }
    for(size_t i = 0; i < c.size() && i < r.size(); i++){
        troca[(unsigned char)c[i]] = r[i];
    }

    string saida = "";
    for(size_t i = 0; i < crip.size(); i++){
        char ch = crip[i];
        if(alfaNum(ch)){
            saida += troca[(unsigned char)ch];
        }else{
            saida += ch; // símbolos e espaços ficam no lugar
        }
    }
    return saida;
}

bool leLinha(string &s){
    while(getline(cin, s)){
        if(!s.empty() && s[s.size() - 1] == '\r'){
            s.erase(s.size() - 1);
        }
        if(!s.empty()) return true;
    }
    return false;
}

int main(){
    int t;
    cin >> t;
    for(int i = 0; i < t; i++){
        string ref, crip;
        leLinha(ref);
        leLinha(crip);
        cout << compara(ref, crip) << "\n" << endl;
    }
    return 0;
}