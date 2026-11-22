def suffixSum(arr):

    total = 0

    i = len(arr) - 1

    while i >= 0:

        current = arr[i]

        arr[i] = total

        total = total + current

        i = i - 1


arr = [10, 4, 8, 3]

suffixSum(arr)

print(arr)