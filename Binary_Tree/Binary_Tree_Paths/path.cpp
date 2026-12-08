#include <string>
#include <vector>

using std::string;
using std::vector;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
// Helper function to find all paths from root to leaf nodes
void allPaths(TreeNode*root,string path,vector<string>&ans)
{
    if(root->left == NULL && root->right==NULL)
    {
        ans.push_back(path);
        return;
    }

    if(root->left)
    {
        allPaths(root->left,path+"->"+std::to_string(root->left->val),ans);
    }
        if(root->right)
    {
        allPaths(root->right,path+"->"+std::to_string(root->right->val),ans);
    }
}
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string>ans;
        string path=std::to_string(root->val);
        allPaths(root,path,ans);
        return ans;
    }
};
