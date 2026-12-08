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
public:
    ListNode* sortList(ListNode* head) {
        vector<int>values;
        ListNode* current= head;
        while(current !=NULL){
            values.push_back(current->val);
            current = current->next;
        }
        sort(values.begin(),values.end());

        current = head;
        int i = 0;
        while(current!= NULL){
            current->val = values[i];
            i++;
            current = current->next;
        }
        return head;
    }
};