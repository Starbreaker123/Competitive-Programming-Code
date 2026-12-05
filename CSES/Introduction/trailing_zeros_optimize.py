import sys

def main():
    n  = int(sys.stdin.readline()) 
    #This code will only count the number of factors we have at the last number but not the number of factors we have in all the number 
    count = 0 
    while (n>=5):
        n = int(n // 5)
        count += n
    print(count)
if __name__ == "__main__":
    main()
