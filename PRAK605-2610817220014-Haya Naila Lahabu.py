n = int(input())

label_a = input()
A = []
for _ in range(n):
    baris = list(map(int, input().split()))
    A.append(baris)

label_b = input()
B = []
for _ in range(n):
    baris = list(map(int, input().split()))
    B.append(baris)

# Perkalian matriks A x B
C = [[0 for _ in range(n)] for _ in range(n)]
for i in range(n):
    for j in range(n):
        for k in range(n):
            C[i][j] += A[i][k] * B[k][j]

print("Matriks AXB")
for i in range(n):
    print(" ".join(map(str, C[i])))