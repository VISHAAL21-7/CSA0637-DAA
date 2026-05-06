def rob_circular(nums):
    """
    Maximum money you can rob from circular houses without alerting police
    """
    if not nums:
        return 0
    if len(nums) == 1:
        return nums[0]
    
    def rob_linear(houses):
        prev2, prev1 = 0, 0
        for money in houses:
            curr = max(prev1, prev2 + money)
            prev2, prev1 = prev1, curr
        return prev1
    
    # Two cases: rob first house (exclude last) or rob last house (exclude first)
    return max(rob_linear(nums[:-1]), rob_linear(nums[1:]))

# Test
print(rob_circular([2, 3, 2]))      # 3
print(rob_circular([1, 2, 3, 1]))   # 4
