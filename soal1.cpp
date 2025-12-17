#include <iostream>

using namespace std;

int main() {
    int p;
    cout << "Masukkan jumlah baris segitiga Pascal: ";
    cin >> p;

    for (int t = 0; t < p; t++) {
        for (int m = 0; m < p - t; m++) {
            cout << " ";
        }
        int val = 1;
        for (int v = 0; v <= t; v++) {
            cout << val << " ";
            val = val * (t - v) / (v + 1);
        }
        cout << endl;
    }

    return 0;
}
