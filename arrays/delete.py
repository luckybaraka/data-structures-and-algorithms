def delete(arr, index):
    if index < 0 or index >= len(arr):
        return False
    for i in range(index, len(arr) - 1):
        arr[i] = arr[i + 1]

    del arr[-1]

    return True
