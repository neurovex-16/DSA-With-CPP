#include<iostream>
#include<vector>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> result;
        TreeNode* curr = root;

        while (curr != NULL) {
            // Case 1: No left child
            if (curr->left == NULL) {
                result.push_back(curr->val);
                curr = curr->right;
            }
            // Case 2: Has left child
            else {
                TreeNode* pred = curr->left;

                // Find inorder predecessor
                while (pred->right != NULL && pred->right != curr) {
c// ip of root node is right most node in left subtree or the thread pointing to current node
                    pred = pred->right;
                }

                // Make thread
                if (pred->right == NULL) {
                    pred->right = curr;
                    curr = curr->left;
                }
                // Remove thread
                else {
                    pred->right = NULL;
                    result.push_back(curr->val);
                    curr = curr->right;
                }
            }
        }
        return result;
    }
};
