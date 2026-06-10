memo = {}
def knapsack(W, val, wt, n):

    if n == 0 or W == 0:
        return 0
    if (n, W) in memo:
        return memo[(n, W)]

    pick = 0
    repeat = 0

    if wt[n-1] <= W:
        pick = val[n-1] + knapsack(W - wt[n-1], val, wt, n - 1)
        repeat = val[n-1] + knapsack(W - wt[n-1], val, wt, n)

    dont_pick = knapsack(W, val, wt, n - 1)

    memo[(n, W)] = max(pick, dont_pick, repeat)
    return memo[(n, W)]


wt = [1, 2, 3, 4, 5]
val = [5, 2, 3, 4, 5]

print(knapsack(5, val, wt, 5))
