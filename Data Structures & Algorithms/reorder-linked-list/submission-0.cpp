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
    void mergeLL(ListNode* head1, ListNode* head2){
        ListNode* ans = head1;
        while(head1!= NULL && head2!= NULL){
            ListNode* temp1 = head1->next;
            ListNode* temp2 = head2->next;
            
            head1->next = head2;
            head2->next = temp1;
            
            head1 = temp1;
            head2 = temp2;
        }

        head1= ans;
    }

    ListNode* reverseLL(ListNode* head){
        if(head == NULL || head->next == NULL) return head;
        ListNode* temp = reverseLL(head->next);
        head->next->next = head;
        head->next = NULL;
        return temp;

    }
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast->next && fast->next->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* head_new  = slow->next;
        slow->next = NULL;

        head_new = reverseLL(head_new);
        
        // now do an alternative merge here 
        mergeLL(head, head_new);

    }
};
