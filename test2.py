class Solution(object):
    def tupleSameProduct(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        prods = []
        for i in range(len(nums)):
            for j in range(i + 1, len(nums)):
                prods.append(nums[i] * nums[j])
        prods.sort()
        total_tuples = 0
        curr = prods[0]
        n = 1
        print(prods)
        for i in range(1, len(prods)):
            if prods[i] == curr:
                n += 1
            else:
                for j in range(1, n):
                    total_tuples += j*8
                n = 1
            curr = prods[i]
        for j in range(1, n):
            total_tuples += j*8
        return total_tuples

nums = [2,3,4,6]
print(Solution().tupleSameProduct(nums))