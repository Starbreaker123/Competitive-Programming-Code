import sys

def helper(arr, value): 
    lo = 0 
    hi = len(arr)
    while lo < hi: 
        mid = (lo + hi) // 2
        if arr[mid] <= value:  #Since the buyer can get the ticket equal to their budget, this can be equal 
            lo = mid + 1
        else:
            hi = mid 
    return lo-1

def main(): 
    n, m  = map(int, sys.stdin.readline().split())  #Numnber of ticket + Number of people
    ticket = list(map(int, sys.stdin.readline().split()))
    ticket.sort() #So the ticket will increase from lowest to highest 
    people = list(map(int, sys.stdin.readline().split())) #This is the list of maximum money people can spend on a ticket 
    #Here, we'll loop until each one of the list empty first
    #For this problem, we will find the maximum value in the sorted list that is belw the listed
    #We'll use a helper function for this
    for i in range(m): 
        if ticket:
            tic = helper(ticket, people[i]) 
            if tic >= 0 and people[i] >= ticket[tic]: 
                print(ticket[tic]) 
                ticket[tic] = 0 
            else:
                print(-1)
        else:
            print(-1)

if __name__ == "__main__":
    main()
