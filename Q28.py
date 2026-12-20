def valid_drone_path(log):
    left = 0
    right = len(log) - 1

    directions = "NSEW"

    while left < right:

        while left < right and log[left] not in directions:
            left += 1

        while left < right and log[right] not in directions:
            right -= 1

        if log[left] != log[right]:
            return False

        left += 1
        right -= 1

    return True


log = "N- E.. . E, -N"

print(valid_drone_path(log))