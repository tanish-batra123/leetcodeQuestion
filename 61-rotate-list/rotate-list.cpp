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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL)return head;
        ListNode*temp=head;
        int cnt=1;
        while(temp->next){
          temp=temp->next;
            cnt++;
        }
        k=k%cnt;
          if (k == 0) return head; 
        
        ListNode*newTail=head;
        for(int i=0;i<cnt-k-1;i++){
            newTail=newTail->next;
        }
       ListNode*newHead=newTail->next;
       newTail->next=NULL;
         temp->next = head; 
         return newHead;

    }
};