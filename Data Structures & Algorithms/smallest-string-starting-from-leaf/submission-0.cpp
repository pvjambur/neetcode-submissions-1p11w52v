
class Solution {
private:
    string res;

    void dfs(TreeNode* root, string& cur){
        cur += char('a' + root->val);

        if (!root->left && !root->right){
            string temp = cur;
            reverse(temp.begin(),temp.end());
            if (res=="" || res>temp){
                res = temp;
            }
        }

        if (root->left){
            dfs(root->left,cur);
        }

        if (root->right){
            dfs(root->right,cur);
        }

        cur.pop_back();
    }

public:
    string smallestFromLeaf(TreeNode* root) {
        res = "";
        if (!root) return res;
        string cur = "";
        dfs(root,cur);
        return res;
    }
};
