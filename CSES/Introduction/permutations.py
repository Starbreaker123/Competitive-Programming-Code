import sys
#Algorithm: We'll loop through the odd and even numbers of the array f
def check(arr):
    for i in range(1,len(arr),1):
        if  abs(arr[i] - arr[i-1]) == 1:
            return False
        else:
            return True


    
def main(): 
    n = int(sys.stdin.readline())

    if (n==1):
        print(1) 
        return
    elif (n==2) or (n==3):
        print("NO SOLUTION")
        return
    
    arr = [] 
    start = 2
    for i in range(round(n/2)): 
        if start > n: 
            break
        arr.append(start)
        start +=2 
    start = 1 
    for j in range(round(n/2),n + 1,1):
        if start > n:
            break
        arr.append(start)
        start +=2 

    if check(arr):
        for val in arr:
            print(val) 
    else: 
        print("NO SOLUTION")
    
if __name__ == "__main__":
    main()
    