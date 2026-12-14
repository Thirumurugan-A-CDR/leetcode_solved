
class Solution {
public:
    void helper(TreeNode* root, vector<TreeNode*>& s)
    {
        if(root == nullptr) return;

        s.push_back(root);

        helper(root->left, s);
        helper(root->right, s);
    }

    void flatten(TreeNode* root) {
        vector<TreeNode*> s;

        helper(root, s);

        for(int i = 0; i + 1 < s.size(); i++)
        {
            s[i]->left = nullptr;
            s[i]->right = s[i+1];
        }

        if(!s.empty())
        {
            s.back()->left = nullptr;
            s.back()->right = nullptr;
        }
    }
};
