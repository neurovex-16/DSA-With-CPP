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
    TreeNode* prev = nullptr;
    int minDiffInBST(TreeNode* root) {
        if (root == nullptr) {
            return INT_MAX;
        }
        int ans = INT_MAX;
        // Inorder traversal to find the minimum difference
        if (root->left != nullptr) {
            int leftMin = minDiffInBST(root->left);
            ans = min(ans, leftMin);
        }
        if (prev != nullptr) {
            ans = min(ans, root->val - prev->val);
        }
        prev = root;
        if (root->right != nullptr) {
            int rightMin = minDiffInBST(root->right);
            ans = min(ans, rightMin);
        }
        return ans;
    }
};
