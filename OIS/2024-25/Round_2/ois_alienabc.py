#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.


# input data
T = int(input())
for _ in range(T):
    S = input().strip()

    
    result = []
    used = set()  
    i = 0
    gd=True

    while i < len(S):
        
        if i + 1 < len(S) and S[i] == S[i + 1]:
            letter = S[i] * 2 
            if letter in used:
                gd=False  
            used.add(letter)
            result.append(letter)
            i += 2  
        else:
          
            letter = S[i]
            if letter in used:
                gd=False
            used.add(letter)
            result.append(letter)
            i += 1

  
    sol=" ".join(result)


    if gd:

        print(sol)  
    else:
        print(-1)