class Solution(object):
    def uniquePaths(self, m, n):
        """
        :type m: int
        :type n: int
        :rtype: int
        """
        result = 1
        k = min(m, n) - 1

        for i in range(1, k + 1):
            result = result * (m + n - 1 - i) // i

        return result