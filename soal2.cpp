#include <iostream>

using namespace std;

int main() {
    int p = 6;

    for (int t = 0; t < p; t++) {
        for (int m = 0; m < p - t; m++) {
            cout << " ";
        }
        for (int v = 0; v <= t; v++) {
            cout << "' ";
        }
        cout << endl;
    }

    return 0;
}
