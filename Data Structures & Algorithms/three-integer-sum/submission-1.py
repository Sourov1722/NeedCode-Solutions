class Solution:
    def threeSum(self, nums: list[int]) -> list[list[int]]:

        nums.sort()

        result = set()

        for i in range(len(nums) - 2):

            left = i + 1
            right = len(nums) - 1

            while left < right:

                curr_sum = nums[i] + nums[left] + nums[right]

                if curr_sum < 0:
                    left += 1

                elif curr_sum > 0:
                    right -= 1

                else:
                    result.add((
                        nums[i],
                        nums[left],
                        nums[right]
                    ))

                    left += 1
                    right -= 1

        return [list(item) for item in result]