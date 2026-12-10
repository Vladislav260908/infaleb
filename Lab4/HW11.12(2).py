a = {1,2,3,4,5,6,7,9,10}
b = {1,3,4,6,7,8,9,11,12}

def newset(*args):
    c = set()
    for i in args:
        for s in i:
            if s%2!=0:
                c.add(s)
    return c
print(newset(a, b))