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
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>> ans(m, vector<int>(n,-1));

        int top = 0;
        int left = 0;
        int bottom = m - 1;
        int right = n - 1;
        ListNode*temp =head;

     

        while (top <= bottom && left <= right) {

            // Left -> Right
            for (int i = left; i <= right; i++) {
                if(temp==NULL) return ans;
               
                ans[top][i] = temp->val;
                temp=temp->next;
            }
            top++;

            // Top -> Bottom
            for (int i = top; i <= bottom; i++) {
                if(temp==NULL) return ans;
                
                ans[i][right] = temp->val;
                  temp=temp->next;
            }
            right--;

            // Right -> Left
            if (top <= bottom) {
                for (int i = right; i >= left; i--) {
                    if(temp==NULL) return ans;
                    ans[bottom][i] = temp->val;
                      temp=temp->next;
                }
                bottom--;
            }

            // Bottom -> Top
            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    if(temp==NULL) return ans;
                    
                    ans[i][left] =temp->val;
                      temp=temp->next;
                }
                left++;
            }
        }

        return ans;
        
    }
};