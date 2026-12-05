"""
Given an array with infinite length. Initially, all elements are 0. Process the queries below
- 0 k v: v-->a[k] 
- 1 k: prinkt a[k]
- input: 
Q
Query_0
Query_1
....
Query_(Q-1) 
"""
read = open("array.txt")
q = read.readline()
## We need a data structure that can: Assign a value to index k and retrieve value at any index k quickly
a = dict() 
for _ in range(q): 
    nums = map(int, q.readline().split())
    if nums[0] == 0: 
        a[nums[1]] = nums[2]
    else:
        print(a.get(nums[1], 0))

