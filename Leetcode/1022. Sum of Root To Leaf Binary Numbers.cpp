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
    int sum = 0;

    void get(TreeNode* cur, long num){
        if (cur->left == nullptr && cur->right == nullptr){
            sum += num;
            return;
        }

        if (cur->left != nullptr){
            get(cur->left, (num << 1) | cur->left->val);
        }

        if (cur->right != nullptr){
            get(cur->right, (num << 1) | cur->right->val);
        }
    }

public:
    int sumRootToLeaf(TreeNode* root) {
        get(root, root->val);
        return sum;
    }
};