
class Solution {
public:
 int solve(TreeNode* root, int& res) {
        if (root == NULL)
            return 0;
        int left = solve(root->left,res);
        int right = solve(root->right,res);
        int temp = max(left,right)+root->val;
        temp = max(temp,root->val);
        int ans = max(temp,root->val+left+right);
        res = max(ans,res);
        return temp;
    }
    int maxPathSum(TreeNode* root) {
         if(root==NULL) return 0;
        int ans = INT_MIN;
        solve(root,ans);
        return ans;
    }
};