def insert(arr: list[int], index: int, value: int):
    #check if the index is out of range
    if index < 0 or index > len(arr):
        print("index out of bound")
        return False
    #Then we increase the list by 1 slot so we have room to shift
    arr.append(None)

    #We then shift the elements to the right
    for i in range(len(arr)-1, index, -1):
        arr[i] = arr[i-1]

    #we then update the value we wanted to the desired position
    arr[index] = value
    return True
