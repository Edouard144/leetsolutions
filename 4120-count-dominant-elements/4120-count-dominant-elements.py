class Solution:
    def countDominantElements(self, nums):
        n = len(nums)
        ans = 0

        for i in range(n):
            neighbor_sum = 0
            neighbor_count = 0

            if i > 0:
                neighbor_sum += nums[i - 1]
                neighbor_count += 1

            if i + 1 < n:
                neighbor_sum += nums[i + 1]
                neighbor_count += 1

            if neighbor_count == 0 or nums[i] * neighbor_count >= neighbor_sum:
                ans += 1

        return ans