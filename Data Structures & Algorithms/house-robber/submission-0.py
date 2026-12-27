class Solution:
    def rob(self, nums: List[int]) -> int:
        dp=[None]*len(nums)
        def maxMoney(idx):
            if idx>=len(nums):
                return 0
            if dp[idx] is not None:
                return dp[idx]
            dp[idx]=max(nums[idx]+maxMoney(idx+2),maxMoney(idx+1)) 
            return dp[idx]
        
        return maxMoney(0)