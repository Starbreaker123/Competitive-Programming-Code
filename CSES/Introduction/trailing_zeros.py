import sys

def main(): 
    n = int(sys.stdin.readline())
    number = 1
    for i in range(1, n+1, 1):
        number = number * i
    print(number)
    number = str(number) 
    lst_count = set() 
    key = "0"
    count = 0 
    #Here, we have a string like this 200200001. If the next key is a different number from 0, we append the count to the set and reset count to 0. 
    for char in number: 
        if char == key: 
            count+=1
        else: 
            lst_count.add(count) 
            count = 0
    lst_count.add(count) 
    print(max(lst_count))           


if __name__ == "__main__":
    main() 