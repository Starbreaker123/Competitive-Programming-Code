import sys

def main():
    n = int(sys.stdin.readline())
    for i in range(1,n+1,1): 
        placement = i**2*(i**2-1)/2
        cant_place = 4*(i-1)*(i-2)
        total = placement - cant_place
        print(int(total)) 
if __name__ == "__main__":
    main()