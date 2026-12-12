#!/usr/bin/env python3
# NOTE: it is recommended to use this even if you don't understand the following code.

import sys

# uncomment the two following lines if you want to read/write from files
sys.stdin = open('input.txt')
sys.stdout = open('output.txt', 'w')

S = input().strip()

TR = ""


idx=0

T=["alpha", "bravo", "charlie", "delta", "echo", "foxtrot", "golf", "hotel", "india", "juliett", "kilo", "lima", "mike", "november", "oscar", "papa", "quebec", "romeo", "sierra", "tango", "uniform", "victor", "whiskey", "xray", "yankee", "zulu"]
while len(S)-1>idx:
    
    l=S[idx]
    l_cur=0
    for i in  T:
        if i[0]==l: 
            l_cur=len(i)
            break
        
    TR+=S[idx]
    idx+=l_cur

print(TR)

sys.stdout.close()
