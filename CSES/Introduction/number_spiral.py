import sys

def main():
    t = int(sys.stdin.readline())
    for i in range(t):
        r, c = map(int, sys.stdin.readline().split())
        if (r==c): 
            x = r*c - (r-1) 
            print(x)
        elif (r > c):
            if r%2 == 1: 
                x = (r**2 - r + 1) - (r-c)
                print(x)
            else:
                x = (r**2 - r + 1) + (r-c)
                print(x)
        else: 
            if c%2 == 1: 
                x = c**2 - c + 1 + (c-r) 
                print(x)
            else: 
                x = c**2 - c + 1 - (c-r) 
                print(x) 
    return 
if __name__ == "__main__":
    main()

