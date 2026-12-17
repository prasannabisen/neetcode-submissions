class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        list={}
        for i, num in enumerate(nums):
            if target-num in list:
                idx = nums.index(target-num);
                return [idx, i]

            list[num]=1
        return [0, 0]