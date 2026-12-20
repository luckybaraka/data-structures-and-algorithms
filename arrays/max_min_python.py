def find_max_min(arr: list[int]) -> int:
    if len(arr) == 0:
        print("The array is empty")
    min = arr[0]
    max = arr[0]

    for i in range(1, len(arr)):
        if arr[i] < min:
            min = arr[i]
        if arr[i] > max:
            max = arr[i]
    print("Minimum element is: ", min)
    print("Maximum element is: ", max)



find_max_min([23, 54, 34, 67, 56, 78, 90])
