def addMin(arr):
    minimum = min(arr)
    for i in range(len(arr)):
        arr[i]= arr[i]+ minimum

a = list(map(int, input("Ведите 5 элеметов А: ").split()))
b = list(map(int, input("Ведите 5 элеметов B: ").split()))

if len(a)!=5 or len(b)!= 5:
    print("Должно быть ровно 5 элементов ")
else:
    print("Исходный A:", *a)
    print("Исходный B:", *b)

    addMin(a)
    addMin(b)
    print("Преобразованный A:", *a)
    print("Преобразованный B:", *b)


