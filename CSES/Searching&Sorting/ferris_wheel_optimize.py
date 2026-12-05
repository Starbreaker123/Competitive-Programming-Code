import sys
#In here, we use two pointers and sorting algorithms to do the problem
#First, we need to sort the children.
#Then, in order to organize the children, we put the heaviest and the lightest in according into the same car 
#we point i to zero and we have point j to n - 1 
#If the children at point i add with the children at point j equal or smaller than x, the count will add up to 1, and both will increase
#If the children at largest do not add up to it, the largest student will get an individual car, and the lowest student will be paired with other kids;
def main(): 
    n, x = map(int, sys.stdin.readline().split()) 
    children = list(map(int, sys.stdin.readline().split())) 
    children.sort() 
    i = 0 
    j = n - 1 
    count = 0
    while i <= j: 
        if children[i] + children[j] <= x: 
            i += 1
            j -= 1
        else: 
            j -= 1
        count+= 1
    print(count)

if __name__ == "__main__":
    main()