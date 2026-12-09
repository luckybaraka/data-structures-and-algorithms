def bubble_sort(arr: list[int]) -> list[int]:
    #get the length of the array
    n = len(arr)

    #loop through array with outer and inner loop, outer loop will give us the how many time the loop will run(control the loop)
    for i in range(n-1):
        for j in range(n-i-1):
            swapped = False
            if arr[j] > arr[j+1]:
                arr[j], arr[j+1] = arr[j+1], arr[j]
                swapped = True
        if not swapped:
            break
    print("sorted array ", arr)
# Bubbble sort time complexity is O(n^2)
