def book_budget(prices, budget):
    left = 0
    right = len(prices) - 1

    while left < right:
        total = prices[left] + prices[right]

        if total == budget:
            return True

        elif total < budget:
            left += 1

        else:
            right -= 1

    return False


prices = [5, 10, 15, 20, 25]
budget = 35

print(book_budget(prices, budget))