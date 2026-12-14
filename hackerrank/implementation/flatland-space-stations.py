n, m = input().split()
n, m = int(n), int(m)
stations = sorted(int(station) for station in input().split())
maximum = max(stations[0], n - stations[-1] - 1)
for i in range(1, m):
    d = stations[i] - stations[i-1]
    maximum = max(d//2, maximum)
print(maximum)
