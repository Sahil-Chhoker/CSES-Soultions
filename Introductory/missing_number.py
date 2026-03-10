n = int(input())
arr = list(map(int, input().split()))
 
did = False
arr.sort()
for i in range(len(arr)):
    if arr[i] != i + 1:
        did = True
        print(i + 1)
        break
if not did:
    print(n)
