class Solution:
    def minCostClimbingStairs(self, cost: List[int]) -> int:
        dp=[None] * len(cost)
        def minCost(idx):
            if idx>=len(cost):
                return 0
            if dp[idx] is not None:
                return dp[idx]
            
            dp[idx]=cost[idx]+min(minCost(idx+1), minCost(idx+2))
            return dp[idx]
    
        return min(minCost(0), minCost(1))