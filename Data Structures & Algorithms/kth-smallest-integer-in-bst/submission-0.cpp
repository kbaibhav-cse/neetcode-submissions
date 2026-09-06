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
    
    TreeNode* inorder(struct TreeNode *root, int *count, int k)
    {
        if (root == NULL)
            return root;
        TreeNode* left = inorder(root->left, count, k);
        *count = *count+1;
        if (*count == k)
            return root;
        if (left != NULL)
        {
            return left;
        }
        return inorder(root->right, count, k);
    }
   
    int kthSmallest(TreeNode* root, int k) 
    {
      int count = 0;
      TreeNode* res = inorder(root, &count, k);      
      return res->val;
    }

};
