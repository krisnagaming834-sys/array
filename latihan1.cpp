#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> antrean = {"Budi", "Siti"};
    antrean.insert(antrean.begin(), "Roni"); // "Roni" ke paling depan
    antrean.push_back("Dewi");               // "Dewi" ke paling belakang
    antrean.erase(antrean.begin());          // Menghapus paling depan

    cout << "Antrean tersisa: ";
    for (const string& nama : antrean) {
        cout << nama << " ";
    }
    cout << endl;
    return 0;
}