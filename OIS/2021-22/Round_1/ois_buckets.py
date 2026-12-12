#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.


# input data
N = int(input().strip())
D = list(map(int, input().strip().split()))


F=len(list(set(D)))
if F==N:
    print("Ok")
else:
    print("Impossible")

# print the result