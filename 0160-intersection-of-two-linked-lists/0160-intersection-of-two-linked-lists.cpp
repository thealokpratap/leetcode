/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
 ListNode* collisionNode( ListNode* t1, ListNode* t2, int d){

    while(d--){
       
         t2 = t2->next;

    }
    while(t1!= t2){
          t1 = t1->next;
          t2 = t2->next;
    }
    return t1;
 }
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
      int n1 = 0;
      int n2  = 0;
      ListNode* tempA = headA;
      while( tempA!= nullptr){
        n1++;
        tempA = tempA->next;
      }
      ListNode* tempB = headB;
      while(tempB != NULL){
        n2++;
        tempB = tempB->next;
      }

      if(n1<n2){
        return collisionNode(headA , headB , n2-n1);

      }
      else return  collisionNode(headB , headA, n1-n2);

    }
};