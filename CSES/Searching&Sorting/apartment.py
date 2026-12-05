import sys
#n, m, k contains number of applicants, number of houses, maximum allowed difference 
#a1, a2,...,an: the desired size of applicant
#b1, b2,...,bn: the apartment size 
#output: the number of applicant who will get an apartment. 
#This solution works but too slow!! with O(nm) time complexit
def main():
    n, m, k = map(int, sys.stdin.readline().split())
    app = list(map(int, sys.stdin.readline().split()))
    size = list(map(int, sys.stdin.readline().split()))
    count = 0
    for i in range(n): 
        diff = dict() 
        for j in range(m): 
            diff[j] = abs(size[j] - app[i])
        key = min(diff, key = diff.get) 
        if (diff[key] <= k): 
            count += 1
            size[key]  = 0 
    print(count)


if __name__ =="__main__":
    main() 