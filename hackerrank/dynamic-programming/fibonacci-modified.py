#!/bin/python3

import math
import os
import random
import re
import sys

dp=[0 for i in range(20)]

# Complete the fibonacciModified function below.
def fibonacciModified(t1, t2, n):
    if(n==0): return t1
    elif(n==1): return t2
    if(dp[n]!=0): return dp[n]
    
    else: dp[n]=fibonacciModified(t1,t2,n-2)+fibonacciModified(t1,t2,n-1)**2
    return dp[n];
    
        


if __name__ == '__main__':
    fptr = open(os.environ['OUTPUT_PATH'], 'w')

    t1T2n = input().split()

    t1 = int(t1T2n[0])

    t2 = int(t1T2n[1])

    n = int(t1T2n[2])

    result = fibonacciModified(t1, t2, n-1)

    fptr.write(str(result) + '\n')

    fptr.close()
