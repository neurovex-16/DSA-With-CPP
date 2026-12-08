#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node
{
 public:
 int data;
 Node*left;
 Node*right;

 Node(int val)
 {
    data=val;
    left=right=NULL;
 }
};
static int idx=-1;
Node*buildTree(vector<int>preorder)
{

    idx++;
    if(preorder[idx]== -1)
    {
        return NULL;
    }
    Node*root=new Node(preorder[idx]);
    root->left=buildTree(preorder);
    root->right=buildTree(preorder);
    return root;
 }

int Sum(Node*root)
{
   if(root==NULL)
   {
    return 0;
   }

   int leftsum=Sum(root->left);
   int rightsum=Sum(root->right);
   return leftsum+rightsum+root->data;
}
int main()
{
    vector<int>preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node*root=buildTree(preorder);
    cout<< "Sum is:"<<Sum(root) <<endl;
    return 0;
}


// sum of left leaves

/*
class Solution {
public:
    int sumOfLeftLeaves(TreeNode* root) {
        if (root == NULL)
            return 0;
        int sum = 0;
        if (root->left &&
            root->left->left == NULL &&
            root->left->right == NULL) {
            sum += root->left->val;
        }
        sum += sumOfLeftLeaves(root->left);
        sum += sumOfLeftLeaves(root->right);
        return sum;
    }
};
*/