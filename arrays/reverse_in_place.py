def reverse_in_place(arr: list[int]):
    last_index = arr(len)-1

    left = 0
    right = last_index

    while left < right:
        temp = arr[left]
        arr[left] = arr[right]
        arr[right] = temp

        left = left + 1
        right = right - 1
        #we can do left+=1 and rigth-=1


#We could also do this at the while stage:
# arr[left], arr[right] = arr[right], arr[left]
#Then we return the modified arr
