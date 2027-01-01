#we are trying to find out how many times something appears in an array


#here is how we will do it


def count_frequency(arr: list[str]) -> dict:
    #we first have a very empty dictionary to store all those tools
    counter = {}

    for item in arr:
        print(item)
        counter[item] = counter.get(item, 0) + 1

    print(counter)

count_frequency(["apple", "Mango", "mango", "mango", "apple", "orange"])


#we could also use collections

from collections import Counter
arr = ["apple", "banana", "mango", "orange", "apple", "mango"]
print(Counter(arr))



