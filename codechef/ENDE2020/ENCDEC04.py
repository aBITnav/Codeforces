t=int(input())
for _ in range(t):
	x,y=list(map(int,input().split())) 
	p=x//y
	r=p%10
	s1=0
	s2=0
	for i in range(1,r+1):
		s2=s2+(y*i)%10
	for i in range(1,11):
		s1=s1+(y*i)%10
	ans=(p//10)*s1+s2
	print(ans)
