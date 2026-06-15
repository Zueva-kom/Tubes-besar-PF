import time as t

def sieve(n, prima_list):
    batas = int(n**0.5) + 1
    for i in range(2, batas):
        if prima_list[i] == True:
            for j in range(i * i, n + 1, i):
                prima_list[j] = False

def main():
    try:
        N = int(input("Masukkan nilai batasan (N): "))
        if N < 2:
            print("Masukkan angka minimal 2.")
            return
    except ValueError:
        print("Input harus berupa angka bulat.")
        return

    mulai = t.perf_counter()   

    Prima = [True] * (N + 1)
    Prima[0] = Prima[1] = False

    sieve(N, Prima)

    jumlahprima = 0
    for i in range(2, N + 1):
        if Prima[i] == True:
            jumlahprima += 1

    print("\n--- Hasil ---")
    print("Rentang angka         : 1 sampai", N)
    print("Jumlah bilangan prima :", jumlahprima)

    end = t.perf_counter()
    print("Waktu eksekusi        :", end - mulai, "detik")

if __name__ == "__main__":
    main()
