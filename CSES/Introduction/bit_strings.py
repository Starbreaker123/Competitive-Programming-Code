import sys
MOD=10**9 +7

def main(): 
    n = int(sys.stdin.readline()) 
    strings = ((2%MOD)**n)%MOD
    print(strings) 
    
if __name__ == "__main__":
    main() 
