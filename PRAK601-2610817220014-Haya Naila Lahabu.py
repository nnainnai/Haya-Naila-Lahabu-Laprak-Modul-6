# Membaca jumlah baris dan kolom
baris, kolom = map(int, input().split())

# Membaca seluruh elemen matriks (sebanyak baris * kolom)
elemen = list(map(int, input().split()))

# Menyusun dan mencetak matriks
for i in range(baris):
    baris_matriks = elemen[i * kolom : (i + 1) * kolom]
    print(" ".join(map(str, baris_matriks)))