def print_formatted(n):
    w=len(bin(n)[2:])
    # your code goes here
    for i in range(1,n+1):
        print (str(i).rjust(w,' '),str(oct(i)[2:]).rjust(w,' '),str(hex(i)[2:].upper()).rjust(w,' '),str(bin(i)[2:]).rjust(w,' '),sep=' ')
