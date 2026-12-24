def ISort(arr):
    n = len(arr)
    for i in range(1, len(arr)):
        key = arr[i]
        j = i-1

        while j >= 0 and arr[j] > key:
            arr[j+1] = arr[j]
            j -= 1
        arr[j+1] = key
    return arr

nos = [-90,7,34,20,-7700,4000]
print("Sorted Array: ",ISort(nos))