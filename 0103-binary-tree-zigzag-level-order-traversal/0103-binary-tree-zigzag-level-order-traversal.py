# Definition for a binary tree node.
# class TreeNode(object):
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution(object):
    def zigzagLevelOrder(self, root):
        """
        :type root: Optional[TreeNode]
        :rtype: List[List[int]]
        """
        if not root:
            return []

        result = []
        queue = [root]
        left_to_right = True

        while queue:
            level = []
            next_level = []

            for node in queue:
                level.append(node.val)

                if node.left:
                    next_level.append(node.left)
                if node.right:
                    next_level.append(node.right)

            if not left_to_right:
                level.reverse()

            result.append(level)
            queue = next_level
            left_to_right = not left_to_right

        return result