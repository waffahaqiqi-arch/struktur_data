#include <iostream>
using namespace std;

int main() {
    int array[12] = {0, 8, 8, 8, 0, 1, 5, 8, 4, 6, 5, 0};
    int t, e, temp;
    int target, T, K, P;

    cout << "Nomor HP (Belum diurutkan) : ";
    for(t = 0; t < 12; t++) {
        cout << array[t] << " ";
    }
    cout << endl;

    // Bubble Sort Ascending
    for(t = 0; t < 12; t++) {
        for(e = 11; e > 0; e--) {
            if(array[e] < array[e - 1]) {
                temp = array[e];
                array[e] = array[e - 1];
                array[e - 1] = temp;
            }
        }
    }

    cout << "Hasil urut ascending : ";
    for(t = 0; t < 12; t++) {
        cout << array[t] << " ";
    }
    cout << endl;

    cout << "Masukkan nilai angka yang dicari : ";
    cin >> target;

    T = 0;
    P = 11;

    while(T <= P) {
        K = (T + P) / 2;

        if(target > array[K]) {
            T = K + 1;
        }
        else if(target < array[K]) {
            P = K - 1;
        }
        else {
            break;
        }
    }

    if(T <= P) {
        cout << "Data ditemukan di index ke : " << K << endl;
    }
    else {
        cout << "Data tidak ditemukan." << endl;
    }

    return 0;
}
