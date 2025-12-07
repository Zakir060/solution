n = int(input())

while n>0:
    s = input()
    try:
        lst = s.split('+')
        a = lst[0]
        b = lst[1]
        print(int(a)+int(b))
    except:
        lst = split('-')
        a = lst[0]
        b = lst[1]
        print(int(a)-int(b))
    n-=1