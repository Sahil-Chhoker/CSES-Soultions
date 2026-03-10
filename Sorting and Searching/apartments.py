from heapq import heappush, heappop
n, m, k = map(int, input().split())
 
req = list(map(int, input().split()))
present = list(map(int, input().split()))
 
heapreq = []
for i in range(n):
    req[i] = -req[i]
    heappush(heapreq, req[i])
 
heappreq = []
for i in range(m):
    present[i] = -present[i]
    heappush(heappreq, present[i])
 
res = 0
while heapreq and heappreq:
    if abs(heapreq[0] - heappreq[0]) <= k:
        heappop(heapreq)
        heappop(heappreq)
        res += 1
    else:
        if heapreq[0] < heappreq[0]:
            heappop(heapreq)
        else:
            heappop(heappreq)
print(res)
