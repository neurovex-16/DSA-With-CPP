#include<iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
TreeNode*prev=NULL;
TreeNode*first=NULL;
TreeNode*sec=NULL;
void inorder(TreeNode*root)
{
    if(root==NULL)
    {
        return;
    }
    inorder(root->left);
    if(prev!=NULL && prev->val>root->val)
    {
        if(first==NULL)
        {
            first=prev;
        }
        sec=root;
    }
    prev=root;
    inorder(root->right);
}
 void recoverTree(TreeNode* root) {
        inorder(root);

        // Swap the values of the two nodes
        int temp=first->val;
        first->val=sec->val;
        sec->val=temp;
    }
};

