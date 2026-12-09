# Definition for a binary tree node.
# class TreeNode(object):
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution(object):
    def buildTree(self, preorder, inorder):
        self.pre_index = 0

        # Store each value's position in inorder
        index_map = {value: i for i, value in enumerate(inorder)}

        def build(left, right):
            if left > right:
                return None

            root_value = preorder[self.pre_index]
            self.pre_index += 1
            root = TreeNode(root_value)

            mid = index_map[root_value]

            # Everything left of mid belongs to the left subtree
            root.left = build(left, mid - 1)

            # Everything right of mid belongs to the right subtree
            root.right = build(mid + 1, right)

            return root

        return build(0, len(inorder) - 1)