#include <iostream>
#include <vector>
#include <chrono>

using std::cout;
using std::cin;
using std::endl;
using std::vector;
using std::chrono::high_resolution_clock;
using std::chrono::duration;

void sieve(int n, vector<bool>& prima_list) {
    for (int i = 2; i * i <= n; ++i) {
        if (prima_list[i]) {
            for (int j = i * i; j <= n; j += i) {
                prima_list[j] = false;
            }
        }
    }
}

int main() {
    int N;
    cout << "Masukkan nilai batasan (N): ";
    if (!(cin >> N)) {
        cout << "Input harus berupa angka bulat." << endl;
        return 1;
    }

    if (N < 2) {
        cout << "Masukkan angka minimal 2." << endl;
        return 1;
    }

    auto mulai = high_resolution_clock::now();

    vector<bool> Prima(N + 1, true);
    Prima[0] = Prima[1] = false;

    sieve(N, Prima);

    int jumlahprima = 0;
    for (int i = 2; i <= N; ++i) {
        if (Prima[i]) {
            jumlahprima++;
        }
    }

    cout << "\n--- Hasil ---" << endl;
    cout << "Rentang angka         : 1 sampai " << N << endl;
    cout << "Jumlah bilangan prima : " << jumlahprima << endl;

    auto end = high_resolution_clock::now();
    duration<double> durasi = end - mulai;
    cout << "Waktu eksekusi        : " << durasi.count() << " detik" << endl;

    return 0;
}
