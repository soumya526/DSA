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
    int count(ListNode*head){
        ListNode*temp=head;
        int cnt=0;
        while(temp!=NULL){
            temp=temp->next;
            cnt++;
        }
        return cnt;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode*temp=head;
        int cnt=count(head);
        int pos=cnt-n;
        if(pos==0){
            head=head->next;
            delete temp;
            return head;
        }
        if(temp->next==NULL) return NULL;
        while(pos>1){
            temp=temp->next;
            pos--;
        }
        ListNode*ptr=temp->next;
        temp->next=ptr->next;
        delete ptr;
        return head;
    }
};