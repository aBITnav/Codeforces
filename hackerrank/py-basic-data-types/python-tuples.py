n=int(input())
l=input().split()
for i in range(n):
    l[i]=int(l[i])
print(hash(tuple(l)))
