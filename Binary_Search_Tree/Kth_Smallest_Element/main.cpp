#include<iostream>
#include<climits>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};
class Solution {
public:
int preOrder=0;
    int kthSmallest(TreeNode* root, int k) {
        if(root==NULL)
        {
            return -1;
        }

        if(root->left!=NULL)
        {
            int leftAns=kthSmallest(root->left,k);
            if(leftAns!=-1)
            {
                return leftAns;
            }
        }

        if(preOrder+1==k)
        {
            return root->val;
        }

        preOrder=preOrder+1;
        if(root->right!=NULL)
        {
            int rightAns=kthSmallest(root->right,k);
            if(rightAns!=-1)
            {
                return rightAns;
            }
        }
        return -1;
    }
};