n1 = int(input("Digite n1: "))
n2 = int(input("Digite n2: "))

if n1 <= n2:
    for i in range(n1, n2 + 1):
        print(i, end=" ")
else:
    for i in range(n1, n2 - 1, -1):
        print(i, end=" ")

print()