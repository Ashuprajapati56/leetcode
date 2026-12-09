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
 ListNode* merge(ListNode* list1, ListNode* list2) {
        // ListNode*ta=list1;
        // ListNode*tb=list2;
        // ListNode*c=new ListNode(100);
        // ListNode*tc=c;

        // while(ta!=NULL && tb!=NULL){
        //     if(ta->val<=tb->val){
        //         ListNode*t=new ListNode(ta->val);
        //         tc->next=t;
        //         tc=t;
        //         ta=ta->next;
        //     }
        //     else{
        //         ListNode*t=new ListNode(tb->val);
        //         tc->next=t;
        //         tc=t;
        //         tb=tb->next;

        //     }
        // }
        // if(ta==NULL){
        //     tc->next=tb;
        // }
        // else{
        //     tc->next=ta;
        // }
        // return c->next;

        ListNode*a=list1;
         ListNode*b=list2;
         ListNode*c=new ListNode(100);
         ListNode*t=c;

         while(a!=NULL && b!=NULL){
            if(a->val<=b->val){
                t->next=a;
                a=a->next;
                t=t->next;

            }
            else{
                  t->next=b;
                b=b->next;
                t=t->next;

            }
         }
         if(a==NULL){
            t->next=b;
         }
         else{
            t->next=a;
         }

      return c->next;  
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0) return NULL;
        while(lists.size()>1){
            ListNode*a=lists[lists.size()-1];
            lists.pop_back();             

             ListNode*b=lists[lists.size()-1];
               lists.pop_back(); 
            ListNode*c=merge(a,b);
            lists.push_back(c);
             


        }
        return lists[0];
        
    }
};