# Membaca n1 dan n2
n1, n2 = map(int, input().split())

# Jika n1 dan n2 tidak sama, tampilkan "Jumlah tidak sama"
if n1 != n2:
    print("Jumlah tidak sama")
else:
    # Membaca elemen baris pertama dan baris kedua
    baris1 = list(map(int, input().split()))
    baris2 = list(map(int, input().split()))

    # Mengalikan elemen pada indeks yang sama (baris1[i] * baris2[i])
    hasil = [baris1[i] * baris2[i] for i in range(n1)]
    print(" ".join(map(str, hasil)))