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
    ListNode* swapPairs(ListNode* head) {
        int count = 0;
        ListNode* curr = head;
        while(count!=2){
            if(curr==NULL){
                return head;
            }
            curr=curr->next;
            count ++;
        }
        ListNode* prev = NULL;
        ListNode* next = NULL;
        curr = head;
        int k = 2;
        int c = 0;
        while(c != k){
            next = curr->next;
            curr->next = prev;
            prev=curr;
            curr=next;
            c++;
        }
        head->next = swapPairs(curr);
        return prev;
    }
};