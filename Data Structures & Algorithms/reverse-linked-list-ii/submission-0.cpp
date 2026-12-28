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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* dummyNode = new ListNode();
        ListNode* curr = NULL;
        ListNode* end = NULL;
        ListNode* lastCovered = NULL;
        ListNode* prev = NULL;
        ListNode* integrationPoint = NULL;
        dummyNode->next = head;
        ListNode* temp = head;
        //dummyNode->next = head;
        lastCovered = dummyNode;
        int cnt = 1;
        while(temp!=NULL){
            if(cnt == left){
                curr = temp;
                integrationPoint = lastCovered;
                prev = lastCovered;
            }
            if(cnt == right){
                end = temp;
                break;
            }
            ++cnt;
            temp = temp->next;
            lastCovered = lastCovered->next;
        }

        // now values must be set

        while(prev!= end){
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        // till prev its all reversed
        // curr is mapped to remianing part of the linked list;
        ListNode* T = integrationPoint->next;
        integrationPoint->next = prev;
        T->next = curr;
        return dummyNode->next;
    }
};