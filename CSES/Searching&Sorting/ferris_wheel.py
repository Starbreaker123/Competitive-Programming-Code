import sys

def main(): 
    n, k = map(int, sys.stdin.readline().split()) 
    children = list(map(int, sys.stdin.readline().split()))
    children.sort()
    i = 0 
    count = 0
    while (i < n - 1): 
        if children[i] + children[i+1] <= k: 
            count += 1
            i += 2
        else: 
            count += 1
            i += 1

    if (children[n-1] + children[n-2]) > k: 
        count += 1
    print(count)

if __name__ == "__main__": 
    main()