// Merge K Sorted Linked Lists using a Min-Heap (Priority Queue of Size K)
// Time Complexity: O(N log K) — Where N is total nodes across all K lists; each node is pushed and popped once.
// Auxiliary Space Complexity: O(K) — Min-Heap holds at most one active node per list (K elements max).

#include <queue>
#include <utility>
#include <vector>
using namespace std;

/*
Definition of singly linked list:
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int data1) {
        val = data1;
        next = NULL;
    }
    ListNode(int data1, ListNode *next1) {
        val = data1;
        next = next1;
    }
};
*/

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& list) {
        // Min-Heap storing {node->val, node} so the globally smallest active node is always at .top()
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>>> pq;

        // Seed the Min-Heap with the first non-null node from each of the K lists
        for (int i = 0; i < list.size(); i++) {
            if (list[i] != nullptr) {
                pq.push({list[i]->val, list[i]});
            }
        }

        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        // Extract the smallest node, attach it in-place, and push its next node into the heap
        while (!pq.empty()) {
            pair<int, ListNode*> node = pq.top();
            pq.pop();

            temp->next = node.second;
            temp = temp->next;

            if (node.second->next != nullptr) {
                pq.push({node.second->next->val, node.second->next});
            }
        }

        ListNode* ans = dummy->next;
        delete dummy; // Free sentinel node to prevent memory leaks
        return ans;
    }
};