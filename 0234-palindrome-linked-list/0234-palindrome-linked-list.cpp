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
    ListNode *reverse(ListNode *head){
        ListNode *pre = NULL;
        ListNode *curr = head;

        while(curr !=NULL){
            ListNode *front = curr->next;
            curr->next = pre;
            pre = curr;
            curr = front;
        }
        return pre;
    }
    bool isPalindrome(ListNode* head) {
        if(head == NULL || head->next == NULL)return true;
        ListNode *slow = head;
        ListNode *fast = head;

        while(fast->next  !=NULL && fast->next->next !=NULL){
            slow = slow->next;
            fast = fast->next->next;
        }                           
           ListNode* secondHead = reverse(slow->next);
           ListNode* first = head;
           ListNode* second = secondHead;

           while(second !=NULL){
            if(first->val !=second->val){
                slow->next = reverse(secondHead);
                return false;
            }
            first = first->next;
            second = second->next;
           } 
           slow->next = reverse(secondHead);
           return true;
    }
};