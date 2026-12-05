"""
- Signal on a MxN sheet(M,N<=10), and she wants to amplify
it to K times bigger in each direction(1<=K<=10)
- The signal will consist of . and X characters 
- Input:
    - First line is M, N, K seperated bys paces 
    - The next M lines each contain a lenght-N string, collectively describing the picture of signal
- Output:
    - We should output KM lines, each with KN characters.
- Algorithm:
    - Read file, first read how many lines and columns
    - for i in range(m): //Loop through lines
        sequence = ""
        for char in read.readline(): 
            sequence += char*n 
        for _ in range(n):
            print(sequence) 
             
"""
read = open("cow_signal.txt")
m, n, k = map(int, read.readline().split())
for i in range(m):
    sequence = "" 
    for char in read.readline().rstrip("\n"):
        #We don't have to seek 0 again
        #Also, readline will also includes the line break, so 
        #we have to break that out. 
        sequence += char*k
    for _ in range(k): 
        print(sequence)
