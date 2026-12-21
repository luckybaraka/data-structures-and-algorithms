def update(arr, index, value):
    if index < 0 or index >= len(arr):
        return False

    arr[index] = value

    return True


