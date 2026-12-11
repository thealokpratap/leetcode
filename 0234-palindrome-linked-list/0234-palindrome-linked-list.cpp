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
    bool isPalindrome(ListNode* head) {
        stack<int>st;
      //  ispallindrome = True;
        ListNode* temp = head;
        while(temp!= nullptr){
            st.push(temp->val);
            temp = temp->next;
            
        }
        temp = head;
        int n;
        while(temp!= nullptr){
           n= st.top();
            if(temp->val != n){
                return false;
            }
            st.pop();
            temp = temp->next;
        }
        return true;
        
    }
};