#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> lagu = {"Ini Abadi", "Monokrom"};
    lagu.insert(lagu.begin() + 1, "everything u are"); // Sisipkan di indeks 1
    lagu.push_back("Aitakatta");                       // Tambah di paling akhir
    lagu.erase(lagu.begin());                          // Hapus paling awal

    cout << "Sisa lagu: ";
    for (const string& judul : lagu) {
        cout << "\"" << judul << "\" ";
    }
    cout << endl;
    return 0;
}