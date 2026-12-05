"""
In many problems (especially in Bronze), it’s sucient to check all possible cases in
the solution space, whether it be all elements, all pairs of elements, or all subsets, or all
permutations. Unsurprisingly, this is called complete search (or brute force), because it
completely searches the entire solution space.

A couple notes: first, since we’re iterating through all pairs of points, we start the j loop
from j = i + 1 so that point i and point j are never the same point. Furthermore, it makes
it so that each pair is only counted once. In this problem, it doesn’t matter whether we
double-count pairs or whether we allow i and j to be the same point, but in other problems
where we’re counting something rather than looking at the maximum, it’s important to be
careful that we don’t overcount. 
"""
n = int(input()) #We have n points
x = list(map(int, input().split()))
y = list(map(int, input().split()))

max_squared = 0 

for i in range(n):
    for j in range(i+1, n): 
        dx = x[i] - x[j]
        dy = y[i] - y[j] 
        dist_squared = dx**2 + dy**2
        max_squared = max(max_squared, dist_squared)
print(max_squared) 
