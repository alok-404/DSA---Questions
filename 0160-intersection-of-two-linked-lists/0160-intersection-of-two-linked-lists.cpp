/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        map<ListNode*, ListNode*>store;

        ListNode* temp1 = headA;

        while(temp1!=NULL){
            store[temp1]=temp1;
            temp1 = temp1->next;
        }
        ListNode* temp2 = headB;
        while(temp2!= NULL){
            if(store.find(temp2)!=store.end()){
                return temp2;
            }
            temp2 = temp2->next;
        }
        return NULL;
        
    }
};