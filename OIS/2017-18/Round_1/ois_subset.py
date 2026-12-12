
    

def largest_divisible_subset(V):
    # Sort the list to make it easier to check divisibility
    V.sort()
    N = len(V)
    
    # Initialize dp array where each element starts with a count of 1 (itself)
    dp = [1] * N
    parent = [-1] * N  # To track the subset
    max_size = 1
    max_index = 0
    
    # Fill dp array
    for i in range(1, N):
        for j in range(i):
            if V[i] % V[j] == 0:
                if dp[j] + 1 > dp[i]:
                    dp[i] = dp[j] + 1
                    parent[i] = j
        # Keep track of the maximum subset size and the index
        if dp[i] > max_size:
            max_size = dp[i]
            max_index = i
    
    # Reconstruct the largest divisible subset
    result = []
    i = max_index
    while i != -1:
        result.append(V[i])
        i = parent[i]
    
    # Return the size of the largest subset
    return len(result)

# Input
N = int(input())
V = list(map(int, input().split()))

# Output the size of the largest subset
print(largest_divisible_subset(V))
