b=input("Enter your name bitch:")
g=input("Enter your name too bitch:")
bs=[]
gs=[]
for i in b:
    bs.append(i)
print(bs)
for i in g:
    gs.append(i)
print(gs)
for j in bs:
    for k in gs:
        if j==k:
            bs.pop(j)
            gs.pop(k)

print(gs)
print(bs)