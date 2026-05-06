#EXP9

def binary_search(arr, key):
    # Binary search requires sorted array
    arr_sorted = sorted(arr)
    left, right = 0, len(arr_sorted) - 1
    
    while left <= right:
        mid = (left + right) // 2
        if arr_sorted[mid] == key:
            # Find original index (optional)
            original_index = arr.index(key)
            return f"Element {key} is found at position {original_index}"
        elif arr_sorted[mid] < key:
            left = mid + 1
        else:
            right = mid - 1
    return f"Element {key} is not found"

# Time complexity: O(log n) - logarithmic time
# Test
print(binary_search([3, 4, 6, -9, 10, 8, 9, 30], 10))   # Element 10 is found at position 4
print(binary_search([3, 4, 6, -9, 10, 8, 9, 30], 100))  # Element 100 is not found


