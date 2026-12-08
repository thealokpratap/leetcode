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
    ListNode* addTwoNumbers(ListNode* head1, ListNode* head2) {
        ListNode* temp1 = head1;
        ListNode* temp2 = head2;
        ListNode* dummy = new ListNode(0);
        ListNode* mover = dummy;
        int carry=0;
        while(temp1!=nullptr||temp2!=nullptr||carry!=0){
            int a=0;
            int b=0;
            if(temp1!=nullptr){
                a= temp1->val;
            }
            if(temp2!=nullptr){
                b= temp2->val;
            }

            int total = a+b+carry;

           carry = total/10;
           mover->next = new ListNode(total%10);
           mover = mover->next;
          if(temp1!=nullptr){
            temp1= temp1->next;

          }
          if(temp2!=nullptr){
            temp2 = temp2->next;
          }
           


        }
        return dummy->next;
        
    }
};