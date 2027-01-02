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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        //create a dumm node
        ListNode* dummy = new ListNode(0 , head);
        ListNode* s = dummy;
        ListNode* f = dummy;
        //move f k places ahead
        for(int i = 0 ; i<= n ; i++){
            f = f->next;
        }
        //now iterate the s and f one place until f reaches nullptr
        while(f){
            s = s->next;
            f = f->next;
        }

        //now , delete
        ListNode* del = s->next;
        s->next = s->next->next;
        delete del;

        
        ListNode* ans = dummy->next;
        delete dummy;
        return ans;

    }
};