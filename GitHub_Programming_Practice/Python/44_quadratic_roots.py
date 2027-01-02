import cmath
a,b,c=map(float,input("a b c: ").split())
if a==0: raise ValueError("a must not be zero")
d=cmath.sqrt(b*b-4*a*c)
print((-b+d)/(2*a),(-b-d)/(2*a))
