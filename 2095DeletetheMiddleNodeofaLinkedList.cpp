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
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* temp = head;
        int leng = 0;
        if(head == nullptr || head->next == nullptr){
            return nullptr;
        }
        while(temp != nullptr){
            leng++;
            temp = temp->next;
        }
        ListNode* curr= head;
        for(int i =0 ; i< (leng /2)-1; i++){
            curr= curr->next;
        }
        curr->next = curr->next->next;
        return head;
    }
};
