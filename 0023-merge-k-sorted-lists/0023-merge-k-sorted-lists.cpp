/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
private:
    ListNode* convertll(const vector<int> &arr) {
        if(arr.empty()){
            return nullptr;
        }
        ListNode* dummy=new ListNode(0);
        ListNode *tail=dummy;
        for(int x : arr){
            tail->next=new ListNode(x);
            tail=tail->next;
        }
        ListNode* ans=dummy->next;
        delete dummy;
        return ans;
    }
public:
    ListNode* mergeKLists(vector<ListNode*>& head) {
                vector<int> arr;
        for(int i=0;i<head.size();i++){
            ListNode* temp=head[i];
            while(temp!=nullptr){
                arr.push_back(temp->val);
                temp=temp->next;
            }
        }
        sort(arr.begin(),arr.end());
        ListNode* ans=convertll(arr);
        return ans;
    }
};