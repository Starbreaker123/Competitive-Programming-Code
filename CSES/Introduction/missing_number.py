import sys


def main():
    #file = open("input.txt")
    #n = int(file.readline())
    #arr = list(map(int, file.readline().split()))
    n = int(sys.stdin.readline()) #From 1 to n except 1 
    arr = list(map(int, sys.stdin.readline().split()))

    arr = set(arr)

    for i in range(1, n+1, 1):
        if i not in arr: 
            print(i)
if __name__ == "__main__":
    main()