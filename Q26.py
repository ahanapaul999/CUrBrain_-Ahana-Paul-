def segregate_evens(arr):
    slow = 0

    for fast in range(len(arr)):
        if arr[fast] % 2 == 0:
            arr[slow], arr[fast] = arr[fast], arr[slow]
            slow += 1

    return arr


arr = [3, 1, 2, 4, 7, 6]
print(segregate_evens(arr))