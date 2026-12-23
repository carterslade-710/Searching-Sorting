def SSort(arr):
    n = len(arr)
    for i in range(n-1):
        minindex = i
        for j in range(i+1,n):
            if arr[j]<arr[minindex]:
                minindex = j
        if i!=minindex:
            arr[i], arr[minindex] = arr[minindex], arr[i]
    return arr

num = [-90,0,4,50,999,367]
print("Sorted List: ", SSort(num))