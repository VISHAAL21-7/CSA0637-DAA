#EXP6

def sort_and_max(nums):
    if not nums:
        return None  # or "List is empty"
    nums.sort()  # Efficient sorting (Timsort: O(n log n))
    return nums[-1]  # Maximum element after sorting

# Test
print(sort_and_max([]))           # None
print(sort_and_max([5]))          # 5
print(sort_and_max([3, 3, 3, 3, 3]))  # 3


    
