import sys

def main(): 
    n, m, k = map(int, sys.stdin.readline().split())
    applicant = list(map(int, sys.stdin.readline().split()))
    applicant.sort()
    apartment_size = list(map(int, sys.stdin.readline().split()))
    apartment_size.sort() 
    i = 0 
    j = 0
    count = 0
    while (i < len(applicant) and j < len(apartment_size)): 
        if apartment_size[j] > applicant[i] + k: 
            i += 1 
        elif apartment_size[j] < applicant[i] - k:
            j += 1
        else: 
            count += 1
            i += 1
            j += 1 
    print(count)

if __name__ =="__main__": 
    main() 
