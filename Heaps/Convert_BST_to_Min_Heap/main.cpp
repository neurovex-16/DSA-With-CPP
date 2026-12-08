#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

// Insert into BST
Node* insert(Node* root, int val) {
    if (root == NULL)
        return new Node(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);

    return root;
}

// Store BST elements in sorted order
void inorder(Node* root, vector<int>& arr) {
    if (root == NULL)
        return;

    inorder(root->left, arr);
    arr.push_back(root->data);
    inorder(root->right, arr);
}

// Fill tree in preorder to satisfy Min Heap
void preorderFill(Node* root, vector<int>& arr, int &index) {
    if (root == NULL)
        return;

    root->data = arr[index++];
    preorderFill(root->left, arr, index);
    preorderFill(root->right, arr, index);
}

// Convert BST to Min Heap
void convertToMinHeap(Node* root) {
    vector<int> arr;

    inorder(root, arr);

    int index = 0;
    preorderFill(root, arr, index);
}

// Print Preorder Traversal
void preorder(Node* root) {
    if (root == NULL)
        return;

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    Node* root = NULL;
    int n, value;

    cout << "Enter the number of nodes: ";
    cin >> n;

    cout << "Enter the node values: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        root = insert(root, value);
    }

    convertToMinHeap(root);

    cout << "\nPreorder Traversal of the Min Heap:\n";
    preorder(root);

    cout << endl;

    return 0;
}