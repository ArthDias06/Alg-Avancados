#include<iostream>
#include<string.h>
#include<vector>

using namespace std;

int main(){
    int numCasosTeste, numInst, pos, numRepete;
    string inst;
    vector<int> mov;
    cin >> numCasosTeste;
    for(int i = 0; i < numCasosTeste; i++){
        pos = 0;
        mov.clear();
        cin >> numInst;
        for(int j = 0; j<numInst; j++){
            cin >> inst;
            if(inst == "ESQUERDA"){
                pos--;
                mov.push_back(-1);
            }
            else if(inst == "DIREITA"){
                pos++;
                mov.push_back(1);
            }
            else if(inst == "REPETE"){
                cin >> numRepete;
                pos += mov.at(numRepete);
                mov.push_back(mov.at(numRepete));
            }
            else{
                cout << "Entrada inválida";
                j--;
            }
        }
        cout << pos << endl;
    }

    return 0;
}