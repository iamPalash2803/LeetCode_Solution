/*
 * Problem #98: Validate Binary Search Tree
 * Difficulty: Medium
 *
 * ----- Description -----
 *
 * Given the root of a binary tree, determine if it is a valid binary search tree (BST).
 * 
 * A valid BST is defined as follows:
 * 
 * 
 * 	The left subtree of a node contains only nodes with keys strictly less than the node's key.
 * 	The right subtree of a node contains only nodes with keys strictly greater than the node's key.
 * 	Both the left and right subtrees must also be binary search trees.
 * 
 * 
 *  
 * Example 1:
 * 
 * Input: root = [2,1,3]
 * Output: true
 * 
 * 
 * Example 2:
 * 
 * Input: root = [5,1,4,null,null,3,6]
 * Output: false
 * Explanation: The root node's value is 5 but its right child's value is 4.
 * 
 * 
 *  
 * Constraints:
 * 
 * 
 * 	The number of nodes in the tree is in the range [1, 104].
 * 	-231 <= Node.val <= 231 - 1
 *
 * ----- Solution -----
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool helper(TreeNode* root, TreeNode* min, TreeNode* max){
        // Empty subtree is a valid BST
        if(root == NULL){
            return true;
        }

        // Current node must be greater than the minimum value
        if(min != NULL && root->val <= min->val){
            return false;
        }
        // Current node must be smaller than the maximum value
        if(max != NULL && root->val >= max->val){
            return false;
        }

        return helper(root->left, min, root) && helper(root->right, root, max);

    }

    bool isValidBST(TreeNode* root) {
        return helper(root, NULL, NULL);
    }
};