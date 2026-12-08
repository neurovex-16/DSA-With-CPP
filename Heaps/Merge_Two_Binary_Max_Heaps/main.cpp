#include<iostream>
#include<vector>
using namespace std;

class Solution{
    public:
    vector<int> mergeHeaps(vector<int> &a, vector<int> &b, int n, int m) {
        // Create a new vector to hold the merged heaps
        vector<int> mergedHeap;
        
        // Insert all elements from the first heap
        for(int i = 0; i < n; i++) {
            mergedHeap.push_back(a[i]);
        }
        
        // Insert all elements from the second heap
        for(int i = 0; i < m; i++) {
            mergedHeap.push_back(b[i]);
        }
        
        // Build the max heap from the merged array
        for(int i = (mergedHeap.size() / 2) - 1; i >= 0; i--) {
            heapify(mergedHeap, mergedHeap.size(), i);
        }
        
        return mergedHeap;
    }
    
    void heapify(vector<int> &heap, int size, int index) {
        int largest = index;
        int leftChild = 2 * index + 1;
        int rightChild = 2 * index + 2;
        
        if(leftChild < size && heap[leftChild] > heap[largest]) {
            largest = leftChild;
        }
        
        if(rightChild < size && heap[rightChild] > heap[largest]) {
            largest = rightChild;
        }
        
        if(largest != index) {
            swap(heap[index], heap[largest]);
            heapify(heap, size, largest);
        }
    }
};