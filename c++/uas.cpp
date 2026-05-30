#include <iostream>
#include <chrono>

using namespace std;

const int N = 20000000;

bool Prima[N+1];

void sieve(int n){
    for (int i = 0; i <= n; i++){
        Prima[i] = true;

    }

    Prima[0] = Prima[1] = false;

    for (int i = 2; i * i <= n; i++){
        if (Prima[i] == true){
            for (int j = i*i; j <= n; j+= i){
                Prima[j] = false;
            }
        }
    }
}

int main(){
    int n = 2000000;

    auto mulai = chrono::high_resolution_clock::now();
    sieve(n);

    int jumlahPrima = 0;
    for(int i = 2; i<= n; i++){
        if(Prima[i] == true){
            jumlahPrima++;
        }
    }

        auto selesai = chrono::high_resolution_clock::now();
        chrono::duration<double> durasi = selesai - mulai;

    cout << "Rentang angka : 1 sampai " << n << endl;
    cout << "Jumlah bilangan prima : " << jumlahPrima << endl;
    cout << "Waktu eksekusi : " << durasi.count() << " detik" << endl;

    return 0;
}
