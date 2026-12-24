class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {

        if(head == NULL) return head;

        while(head != NULL && head->val == val){
            head = head->next;
        }

        ListNode* t = head;

        while(t != NULL && t->next != NULL){

            if(t->next->val == val){
                t->next = t->next->next;
            }
            else{
                t = t->next;
            }
        }

        return head;
    }
};