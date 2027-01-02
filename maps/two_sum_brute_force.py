def two_sum(arr: list[int], target: int) -> list[int]:
    n = len(arr)

    for i in range(n):
        for j in range(i+1, n):
            if arr[i] + arr[j] == target:
                return [i, j]
        return []


arr = [3, 5, 8, 9, 0, 7]
target = 12

print(two_sum(arr, target))


