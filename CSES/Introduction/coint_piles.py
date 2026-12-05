import sys

def main(): 
    t = int(sys.stdin.readline())
    for case in range(t): 
        a, b = map(int, sys.stdin.readline().split()) 

        if a == 0 and b ==0:
            print("YES")
        
        elif ((a + b) % 3 == 0) and (2*min(a,b) >= max(a,b)):
            print("YES")
            
        else: 
            print("NO")

    return

if __name__ == "__main__":
    main()

#We can learn from this problem that we can parametrize the value we substract from and find from it meaningful patterns.