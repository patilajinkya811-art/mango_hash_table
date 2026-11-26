#include <iostream>
using namespace std;

const int TABLE_SIZE = 23;
const int N = 20;

int keys[N];
string mangoNames[N] = {
    "Alphonso", "Kesar", "Dasheri", "Langra",
    "Banganapalli", "Totapuri", "Neelam", "Amrapali",
    "Chausa", "Himsagar", "Pairi", "Mallika",
    "Raspuri", "Mankurad", "Fazli", "Suvarnarekha",
    "Imam Pasand", "Vanraj", "Gulab Khas", "Bombay Green"
};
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
void displayTable(int table[]) {
    cout << "\nMANGO HASH TABLE\n";
    cout << "Index\tKey\tMango Variety\n";

    for (int i = 0; i < TABLE_SIZE; i++) {
        cout << i << "\t";

        if (table[i] == -1) {
            cout << "Empty\n";
        } else {
            cout << table[i] << "\t";

            for (int j = 0; j < N; j++) {
                if (keys[j] == table[i]) {
                    cout << mangoNames[j] << endl;
                    break;
                }
            }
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
    displayTable(table);

    return 0;
}
