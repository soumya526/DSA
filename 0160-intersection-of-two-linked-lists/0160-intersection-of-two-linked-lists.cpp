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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        unordered_set<ListNode*>s;
        ListNode*tempA=headA;
        ListNode*tempB=headB;
        while(tempA!=NULL){
            s.insert(tempA);
            tempA=tempA->next;
        }
        
        while(tempB!=NULL){
            if(tempB!=NULL && s.find(tempB)==s.end()){
                s.insert(tempB);
            }
            else{
                return tempB;
            }
            tempB=tempB->next;
        }
        return NULL;
    }
};