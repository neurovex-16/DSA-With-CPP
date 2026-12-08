#include<iostream>
#include<vector>
#include<queue>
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
// Comparator class to create a Min Heap
class compare
{
public:
    bool operator()(Node* a, Node* b)
    {
        // Node with smaller data should have higher priority
        return a->data > b->data;
    }
};

Node* mergeKLists(vector<Node*> &listArray)
{
    // Create a Min Heap
    priority_queue<Node*, vector<Node*>, compare> minHeap;

    // Step 1: Insert the first node of every linked list into the Min Heap
    for (int i = 0; i < listArray.size(); i++)
    {
        if (listArray[i] != NULL)
        {
            minHeap.push(listArray[i]);
        }
    }

    // Head and Tail of the merged linked list
    Node* head = NULL;
    Node* tail = NULL;

    // Step 2: Process nodes until the Min Heap becomes empty
    while (!minHeap.empty())
    {
        // Get the smallest node from the heap
        Node* temp = minHeap.top();
        minHeap.pop();

        // If this is the first node, initialize head and tail
        if (head == NULL)
        {
            head = temp;
            tail = temp;
        }
        else
        {
            // Otherwise, attach the node to the merged list
            tail->next = temp;
            tail = temp;
        }

        // Step 3: If the extracted node has a next node,
        // insert it into the Min Heap
        if (temp->next != NULL)
        {
            minHeap.push(temp->next);
        }
    }

    // Return the head of the merged sorted linked list
    return head;
}