def mutate_string(s, p, c):
    e=''
    for i in range(len(s)):
        if i==p:
            e=e+c
        else: e=e+s[i]
    return e
