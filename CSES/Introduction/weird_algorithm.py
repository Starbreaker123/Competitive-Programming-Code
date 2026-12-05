import sys;

def weird_algorithm(n):   
    if (n%2 == 0):
        if (n/2 == 1):
            print(int(n/2))
            return

        print(f"{int(n/2)} ", end="")

        weird_algorithm(n/2)

    elif (n%2 == 1):
        if (n == 1):
            return
        print(f"{int(3*n + 1)} ", end="")
        weird_algorithm(3*n + 1)
def main():
    n = int(sys.stdin.readline().strip())
    print(f"{n} ", end = "")
    weird_algorithm(n)



if __name__ == "__main__":
    main()

