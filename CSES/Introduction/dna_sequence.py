import sys

##Our job here is to find the largest repetition in the sequence not the most repeated number

def main(): 
    dna = sys.stdin.readline()
    lst_count = set() 
    key = dna[0]
    count = 0

    for i in range(len(dna)): 
        if (key == dna[i]):
            count+=1
        else:
            key = dna[i] 
            lst_count.add(count) 
            count = 1 #We set back to 1 instead of zero because each key may represent 1 

    lst_count.add(count) #Add the count of last element
    print(max(lst_count))

if __name__ == "__main__":
    main()