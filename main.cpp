#include <iostream>
using namespace std;

const int TABLE_SIZE = 23;
const int N = 20;

int keys[N];

int hashFunction(int key) {
    return key % TABLE_SIZE;
}
void initialInsertion(int table[]) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        table[i] = -1;
    }

    cout << "\nLinear Probing Insertion:\n";

    for (int i = 0; i < N; i++) {
        int index = hashFunction(keys[i]);
        int startIndex = index;

        while (table[index] != -1) {
            index = (index + 1) % TABLE_SIZE;

            if (index == startIndex) {
                cout << "Hash table is full!\n";
                break;
            }
        }

        if (table[index] == -1) {
            table[index] = keys[i];

            cout << keys[i] << " inserted at index "
                 << index << endl;
        }
    }
}
int main() {
    int table[TABLE_SIZE];

    cout << "Personalized Mango Dataset\n";
    cout << "PRN: 202501100114\n\n";

    for (int i = 0; i < N; i++) {
        keys[i] = (114 + 13 * i) % 100;

        cout << "Key: " << keys[i]
             << " | Hash Index: " << hashFunction(keys[i])
             << endl;
    }

    initialInsertion(table);

    return 0;
}
