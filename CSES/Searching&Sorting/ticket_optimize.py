import sys
from bisect import bisect_right

def main():
    input = sys.stdin.readline

    n, m = map(int, input().split())
    tickets = sorted(map(int, input().split()))
    people = list(map(int, input().split()))

    # Indices 1..n represent tickets; 0 means none available.
    parent = list(range(n + 1))

    def find(x):
        while parent[x] != x:
            parent[x] = parent[parent[x]]
            x = parent[x]
        return x

    answers = []

    for budget in people:
        # Number of tickets with price <= budget.
        index = bisect_right(tickets, budget)

        # Find the rightmost ticket still available.
        index = find(index)

        if index == 0:
            answers.append(-1)
        else:
            answers.append(tickets[index - 1])

            # Mark this ticket sold by linking to its predecessor.
            parent[index] = find(index - 1)

    print(*answers, sep="\n")

if __name__ == "__main__":
    main()