
import sys

def main():
    n = int(sys.stdin.readline())
    arr = []

    for i in range(n):
        arr.append(i + 1)

    if n % 2 == 0:
        if (n // 2) % 2 == 1:
            print("NO")
            return
        else:
            arr1 = []
            arr2 = []

            start = 0
            last = n - 1

            while start < last:
                if (start) % 2 == 0:
                    arr1.append(arr[start])
                    arr1.append(arr[last])
                else:
                    arr2.append(arr[start])
                    arr2.append(arr[last])

                start += 1
                last -= 1

    else:
        if ((n - 1) // 2) % 2 == 1:
            arr1 = []
            arr2 = []

            start = 0
            last = n - 2

            while start < last:
                if (start) % 2 == 0:
                    arr1.append(arr[start])
                    arr1.append(arr[last])
                else:
                    arr2.append(arr[start])
                    arr2.append(arr[last])

                start += 1
                last -= 1

            arr2.append(arr[n - 1])

        else:
            print("NO")
            return

    if sum(arr1) == sum(arr2):
        print("YES")
        print(len(arr1))
        print(*arr1)
        print(len(arr2))
        print(*arr2)
    else:
        print("NO")

if __name__ == "__main__":
    main()
