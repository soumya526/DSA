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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode*temp=head;
        ListNode*leftN=NULL;
        ListNode*rightN=NULL;
        int l=left;
        int r=right;
        vector<int>v;
        int cnt=1;
        while(r!=0){
            if(cnt==l){
                v.push_back(temp->val);
                r--;
                temp=temp->next;
                continue;
            }
            cnt++;
            r--;
            temp=temp->next;
        }
        r=right;
        cnt=1;
        temp=head;
        int n1=0;
        reverse(v.begin(),v.end());
        while(r!=0){
            if(cnt==l){
                temp->val=v[n1];
                n1++;
                r--;
                temp=temp->next;
                continue;
            }
            cnt++;
            r--;
            temp=temp->next;
        }
        return head;
    }
};