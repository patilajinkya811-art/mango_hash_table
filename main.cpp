#include <iostream>
using namespace std;

const int TABLE_SIZE = 23;
const int N = 20;

int keys[N];

int hashFunction(int key) {
    return key % TABLE_SIZE;
}

int main() {
    cout << "Personalized Mango Dataset\n";
    cout << "PRN: 202501100114\n\n";

    cout << "Generated Keys and Hash Values:\n";

    for (int i = 0; i < N; i++) {
        keys[i] = (114 + 13 * i) % 100;

        cout << "Key: " << keys[i]
             << " | Hash Index: " << hashFunction(keys[i])
             << endl;
    }

    return 0;
}
