#include<iostream>
#include<stack>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class BSTIterator {
public:
stack<TreeNode*>s;

void storeLeftNodes(TreeNode*root)
{
    while(root!=NULL)
    {
        s.push(root);
        root=root->left;
    }
}
    BSTIterator(TreeNode* root) {
        storeLeftNodes(root);
    }
    
    int next() {
        TreeNode*ans=s.top();
        s.pop();
// if that node has right child then we need to store all the left nodes of that right child in stack
        storeLeftNodes(ans->right);
        return ans->val;
    }
    
    bool hasNext() {
      return s.size()>0;  
    }
};
