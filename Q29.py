def validate_clickstream(target, stream):
    i = 0
    j = 0

    while i < len(target) and j < len(stream):

        if target[i] == stream[j]:
            i += 1

        j += 1

    return i == len(target)


target = "abc"
stream = "ahbgdc"

print(validate_clickstream(target, stream))