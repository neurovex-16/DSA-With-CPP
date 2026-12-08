struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root == nullptr)
        {
            return nullptr;
        }
// If any of the nodes p or q is found, return that node,then lca will be the node which is found first in the path from root to p or q.
        if(root->val==p->val || root->val == q->val)
        {
            return root;
        }
        TreeNode*leftLCA=lowestCommonAncestor(root->left,p,q);
        TreeNode*rightLCA=lowestCommonAncestor(root->right,p,q);
       
       if(leftLCA && rightLCA)
       {
        return root;
       }
       else if(leftLCA!=nullptr)
       {
        return leftLCA;
       }
       else
       {
        return rightLCA;
       }
    }
};
