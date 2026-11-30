#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> tas = {"Pedang Kayu", "Perisai Besi"};
    tas.insert(tas.begin(), "Potion Darah");       // Masukkan di awal
    tas.insert(tas.begin() + 2, "Busur Panah");    // Masukkan di indeks 2
    tas.pop_back();                                // Hapus item paling akhir

    cout << "Isi tas akhir: ";
    for (const string& item : tas) {
        cout << "\"" << item << "\" ";
    }
    cout << endl;
    return 0;
}