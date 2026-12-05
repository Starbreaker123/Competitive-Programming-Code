##N buckets with a certain capacity(1<=Ci<=100). Each bucket is filed with A_i units of water
##(1<=Ai<=Ci). Pour bucket 1 to 2, 2 to 3,...,n-1 to n. He pours until one bucket is empty or bucket b+1 is full.
##Input format: 
##N bucket
##C1,C2,C3,...,Cn
##A1,A2,...,An
with open("input.txt", "r") as file:
    n = int(file.readline())
    capacity = list(map(int, file.readline().split()))
    amount = list(map(int, file.readline().split()))


for i in range(n-1):
    #The amount transfered from bucket B to B+1 is the smaller amount between
    #A_i and C_(i+1) - A_(i+1). For if A_i > C_(i+1) - A_(i+1), the amount take away from bucket B is:
    #C_(i+1) - A_(i+1). And if the reversed, the amount take away is A_i itself! 
    amt = min(amount[i],capacity[i+1] - amount[i+1])
    amount[i] -= amt
    amount[i+1] += amt
for i in range(n):
    print(amount[i])

