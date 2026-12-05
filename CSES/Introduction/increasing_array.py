import sys

def main(): 
    n = int(sys.stdin.readline())
    arr = list(map(int, sys.stdin.readline().split()))
    total_difference = 0
    for i in range(1, len(arr), 1): 
        #In here, we have to divide the case and also update our array as well
        diff = abs(arr[i] - arr[i-1])
        if (arr[i] > arr[i-1]): 
            arr[i-1] += diff 
        elif (arr[i] < arr[i-1]): 
            arr[i] += diff
            total_difference += diff
        else: 
            pass
    print(total_difference)


if __name__ == "__main__":
    main()
