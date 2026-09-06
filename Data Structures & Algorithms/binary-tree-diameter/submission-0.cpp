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
    int diameter(TreeNode *root, int &dia)
    {
        if (root == nullptr)
        {
            return 0;
        }
        int left = diameter(root->left, dia);
        int right = diameter(root->right, dia);
        if (left+right > dia)
        {
            dia = left+right;
        }
        if (left > right)
        {
            return 1+left;
        }
        else
        {
            return 1+right;
        }
    }
    int diameterOfBinaryTree(TreeNode* root) {

        int dia = 0;
        diameter(root,dia);
        return dia;
    }
};
