"""
- M units of milk to be filled 
- three milk pails of integer X, Y, M(X<Y<M)
- Using three pails, he can do:
    - he can fill the smallest (of size X) completely to the top with X units of milk and pour it into M for it to not overflow
    - he can fill the medium-sized pail (of size Y) completely to the top with Y units of milk and pour it onto M for it to not overflow
- Input: X, Y, M(only one line)  
- Output: maximum number to pour into M
"""
with  open("pails.in", "r") as read: 
    x, y, m = map(int, read.readline().split())
best_amount = 0 
#To do this problem, we need to find the maximum numbers of milk can be poured into M with X and Y buckets
#To do this, we'll test with each amount of X to amount of Y by a nested loop 
for x_count in range(m%x + 1): 
    for y_count in range(m%y + 1): 
        amount = x_count*x + y_count*y
        if amount <= m:
            best_amount = max(amount,best_amount)
with open("pails.out", "w") as output: 
    print(best_amount, file = output)