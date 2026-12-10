#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<bool> composto(1000000 + 1, false);
vector<int> primos;

bool busca(int n, int k, int pos, vector<int>& v) {
    if (pos > 0 && n % 2 != k % 2)
        return false;
    if (pos >= primos.size() || primos[pos] * k > n)
        return false;

    if (k == 1) {
        if (!composto[n]) {
            v.push_back(n);
            return true;
        }
        return false;
    }

    for (int i = pos; i < primos.size() && primos[i] * k <= n; i++) {
        v.push_back(primos[i]);
        if (busca(n - primos[i], k - 1, i + 1, v))
            return true;
        v.pop_back();
    }

    return false;
}

int main() {
    composto[0] = composto[1] = true;

    for (int i = 2; i <= 1000000; i++) {
        if (!composto[i]) {
            primos.push_back(i);
            for (int j = i * 2; j <= 1000000; j += i)
                composto[j] = true;
        }
    }
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int k = 1;

        while (true) {
            vector<int> v;
            if (busca(n, k, 0, v)) {
                for (int x : v)
                    cout << x;

                cout << endl;
                break;
            }
            k++;
        }
    }
}