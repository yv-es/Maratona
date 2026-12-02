from functools import cache



x = int(input())
n = 10
v = ["UAI", "TREM", "SO"]
aux = 0
a1, a2, a3 = 1,1,2
print(f"{a1} {a2} ", end="")
for i in range(1, x-1):
	a3=a1+a2
	a1 = a2
	if(a3 >= n):
		print(f"{v[aux]} ", end="")
		aux+=1
		a2 = n
		n*=10
		if(aux > 2):
			aux = 0
	else:
		print(f"{a3} ", end="")
		a2 = a3
print()