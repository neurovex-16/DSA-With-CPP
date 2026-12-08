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
    // Child not exist
    if(preorder[idx]== -1)
    {
        return NULL;
    }
    Node*root=new Node(preorder[idx]);
    root->left=buildTree(preorder);
    root->right=buildTree(preorder);
    return root;
 }

 // preorder
 void preOrder(Node*root)
 {
   if(root == NULL)
   {
     return;
   }
   cout<<root->data<<" ";
   preOrder(root->left);
   preOrder(root->right);
 }

 // inroder
 void inOrder(Node*root)
 {
   if(root==NULL)
   {
    return;
   }

   inOrder(root->left);
   cout<<root->data<<" ";
   inOrder(root->right);
 }

 // postorder

 void postOrder(Node*root)
 {
  if(root == NULL)
  {
    return;
  }
  postOrder(root->left);
  postOrder(root->right);
  cout<<root->data<<" ";
 }

 // level order
 void levelOrder(Node*root)
 {
   queue<Node*>q;

   q.push(root);
   q.push(NULL);

    // Output of level order traversal is printed in different lines for each level
   while(q.size() >0)
   {
    Node*curr=q.front();
    q.pop(); 

    if(curr == NULL)
    {
      if(!q.empty())
      {
        // next line case
        cout<<endl;

        // If we have not reached the end of the queue, push a new NULL to mark the end of the next level
        q.push(NULL);
        continue;
      }
      else
      {
        break;
      }
    }

    cout<<curr->data<<" ";

    if(curr->left!=NULL)
    {
      q.push(curr->left);
    }
      if(curr->right!=NULL)
      {
        q.push(curr->right);
      }
   }

 }
int main()
{

    vector<int>preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    Node*root=buildTree(preorder);
    cout<<root->data<<endl;
    cout<<root->left->data<<endl;
    cout<<root->right->data<<endl;
    preOrder(root);
    cout<<endl;
    inOrder(root);
    cout<<endl;
    postOrder(root);

    cout<<endl;
    levelOrder(root);

    return 0;

}