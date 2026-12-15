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
    int targetDepth = -1;
    int targetParent = -1;

    void CheckCousins(TreeNode* cur, int target, int depth, int parent){
        if (cur == nullptr) return;

        if (cur->val == target){
            if (targetDepth == -1){
                targetDepth = depth;
                targetParent = parent;
            } else {
                throw targetDepth == depth && targetParent != parent;
            }
        }

        if (cur->left != nullptr){
            CheckCousins(cur->left, target, depth+1, cur->val);
        }

        if (cur->right != nullptr){
            CheckCousins(cur->right, target, depth+1, cur->val);
        }
    }

public:
    bool isCousins(TreeNode* root, int x, int y) {
        try{
            CheckCousins(root, x, 0, -1);
            CheckCousins(root, y, 0, -1);
        } catch(bool a){
            return a;
        }
        return false;
    }
};