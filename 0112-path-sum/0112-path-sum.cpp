/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool dfs(TreeNode* root, int targetSum) {
        if (root == NULL)
            return false;
        if (root != NULL)
            targetSum -= root->val;
        if (root->left == NULL && root->right == NULL) {
            return targetSum == 0;
        }
        bool flag1 = dfs(root->left, targetSum);
        bool flag2 = dfs(root->right, targetSum);

        return flag1 || flag2;
        return flag1 || flag2;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        // queue<TreeNode*>q;
        // q.push(root);
        // while(q.size()>0){
        //     TreeNode* x = q.front();
        //     q.pop();
        //     if(x->left!=NULL && (x->val + x->left->val)<=targetSum){
        //         q.push(x->left);
        //         targetSu-=
        //     }
        //     if(x->left!=NULL && (x->val + x->left->val)<=targetSum){
        //         q.push(x->left);
        //     }
        // }
        return dfs(root, targetSum);
    }
};