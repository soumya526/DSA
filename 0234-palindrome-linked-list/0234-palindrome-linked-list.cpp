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
        ListNode*temp=head;
        string n="";
        while(temp!=NULL){
            n+=to_string(temp->val);
            temp=temp->next;
        }
        string k="";
        string s=n;
        while(s!=""){
            k+=s.back();
            s.pop_back();
        }
        return n==k;
    }
};