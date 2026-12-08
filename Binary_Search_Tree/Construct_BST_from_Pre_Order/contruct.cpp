#include<iostream>
#include<vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int value) : val(value), left(NULL), right(NULL) {}
};

class Solution {
public:
    TreeNode* helper(vector<int>& preorder, int &i, int bound) {

  if(i>=preorder.size() || preorder[i]>bound)
  {
    return NULL;
  }
  TreeNode*root=new TreeNode(preorder[i++]);
  // BST Property: left subtree values are less than root value, right subtree values are greater than root value
  root->left=helper(preorder,i,root->val);
  root->right=helper(preorder,i,bound);
  return root;
}
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int i=0;
        return helper(preorder,i,INT_MAX);
    }
};