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
    ListNode* addTwoNumbers(ListNode* temp1, ListNode* temp2) {
        ListNode*dummy=new ListNode(-1);
        ListNode*curr=dummy;
        int carry=0;
        while(temp1 || temp2 || carry > 0 ){
            int x=temp1==NULL?0:temp1->val;
            int y=temp2==NULL?0:temp2->val;
            int sum=x+y+carry;
            int val=sum%10;
            carry=sum/10;
            ListNode*newNode=new ListNode(val);
             curr->next=newNode;
             curr=curr->next;
            if(temp1)temp1=temp1->next;
            if(temp2)temp2=temp2->next;
            
             
        }
        return dummy->next;
    }
};