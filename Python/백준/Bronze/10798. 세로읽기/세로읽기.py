arr = []
for i in range(5):
    s = input()
    arr.append(s)
for j in range(15):
    for i in range(5):
        if j < len(arr[i]):
            print(arr[i][j], end="")