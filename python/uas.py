import time as t

N = 20000000

Prima = [True] * (N + 1)
Prima[0] = Prima[1] = False

def sieve(n):

    batas = int(n**0.5) + 1
    for i in range(2, batas):
        if Prima[i] == True:
            for j in range(i * i, n + 1, i):
                Prima[j] = False


def  main():
    mulai = t.perf_counter()   
    sieve(N)

    jumlahprima = 0
    for i in range(2, N + 1):
        if (Prima[i] == True):
            jumlahprima += 1

    print("Rentang angka : ", N)
    print("Jumlah bilangan prima : ", jumlahprima)

    end = t.perf_counter()
    print("Waktu eksekusi : ", end - mulai, "detik")

if __name__ == "__main__":
    main()

