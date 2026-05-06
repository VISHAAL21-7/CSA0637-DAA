#EXP7

def get_unique_elements(nums):
    return list(set(nums))  # Space complexity: O(n)

# Test
print(get_unique_elements([3, 7, 3, 5, 2, 5, 9, 2]))  # [2, 3, 5, 7, 9] (order may vary)
print(get_unique_elements([-1, 2, -1, 3, 2, -2]))     # [-1, 2, 3, -2] (order may vary)
print(get_unique_elements([1000000, 999999, 1000000])) # [1000000, 999999]

