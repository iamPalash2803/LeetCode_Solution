/*
 * Problem #94: Binary Tree Inorder Traversal
 * Difficulty: Easy
 *
 * ----- Description -----
 *
 * Given the root of a binary tree, return the inorder traversal of its nodes' values.
 * 
 *  
 * Example 1:
 * 
 * 
 * Input: root = [1,null,2,3]
 * 
 * Output: [1,3,2]
 * 
 * Explanation:
 * 
 * 
 * 
 * 
 * Example 2:
 * 
 * 
 * Input: root = [1,2,3,4,5,null,8,null,null,6,7,9]
 * 
 * Output: [4,2,6,5,7,1,3,9,8]
 * 
 * Explanation:
 * 
 * 
 * 
 * 
 * Example 3:
 * 
 * 
 * Input: root = []
 * 
 * Output: []
 * 
 * 
 * Example 4:
 * 
 * 
 * Input: root = [1]
 * 
 * Output: [1]
 * 
 * 
 *  
 * Constraints:
 * 
 * 
 * 	The number of nodes in the tree is in the range [0, 100].
 * 	-100 <= Node.val <= 100
 * 
 * 
 *  
 * Follow up: Recursive solution is trivial, could you do it iteratively?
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
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        TreeNode* curr = root;

        while(curr != NULL){
            // No left subtree
            // Visit current node and move to right
            if(curr -> left ==  NULL){
                ans.push_back(curr->val);
                curr  = curr->right;
            }
            else{

                // Find inorder predecessor (rightmost node in left subtree)
                TreeNode* IP = curr-> left;
                while(IP->right != NULL && IP->right != curr){
                    IP = IP->right;
                }

                if(IP -> right == NULL){
                    IP->right = curr;      // Create temporary thread to current node
                    curr = curr-> left;
                }
                else{
                    IP-> right = NULL;     // Remove temporary thread, visit current node
                    ans.push_back(curr-> val);
                    curr = curr-> right;
                }

            }
        }

        return ans;
    }
};