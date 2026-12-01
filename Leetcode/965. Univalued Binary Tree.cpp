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
private:
    int val;

    void recur(TreeNode* cur){
        if (cur->val != val) throw 1;

        if (cur->left != nullptr){
            recur(cur->left);
        }

        if (cur->right != nullptr){
            recur(cur->right);
        }
    }

public:
    bool isUnivalTree(TreeNode* root) {
        val = root->val;
        try{
            recur(root);
        } catch(int a){
            return false;
        }
        return true;
    }
};