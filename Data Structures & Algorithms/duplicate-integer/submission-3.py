class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        f = dict()
        for x in nums:
            f[x] = f.get(x, 0) + 1
            if f[x] > 1:
                return True
        
        return False