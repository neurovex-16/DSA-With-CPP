#include <algorithm>
#include <climits>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
int ans=0;
int height(TreeNode*root)
{
    if(root==nullptr)
    {
        return 0;
    }
    int leftht=height(root->left);
    int rightht=height(root->right);

    ans=max(ans,leftht+rightht);

    return max(leftht,rightht)+1;
}
    int diameterOfBinaryTree(TreeNode* root) {
       height(root);
        return ans;
    }
};