#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node()
    {
        this->data = 0;
        next = NULL;
    }

    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }

    Node(int data, Node* next)
    {
        this->data = data;
        this->next = next;
    }
};

Node* mergeKLists(vector<Node*> &listArray)
{
    vector<int> ans;

    // Store all elements from all linked lists
    for (Node* head : listArray)
    {
        while (head != NULL)
        {
            ans.push_back(head->data);
            head = head->next;
        }
    }

    // Sort all elements
    sort(ans.begin(), ans.end());

    // If no elements are present
    if (ans.empty())
        return NULL;

    // Create new sorted linked list
    Node* head = new Node(ans[0]);
    Node* tail = head;

    for (int i = 1; i < ans.size(); i++)
    {
        tail->next = new Node(ans[i]);
        tail = tail->next;
    }

    return head;
}
