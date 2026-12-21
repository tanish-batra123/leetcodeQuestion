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
    ListNode* findKth(ListNode* head, int k) {
        int i = 1;
        ListNode* temp = head;
        while (temp != NULL) {
            if (i == k) {
                return temp;
            }
            i++;
            temp = temp->next;
        }
        return NULL;
    }
    ListNode* reverse(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* temp = head;
        while (temp) {
            temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        return prev;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* prevNode = NULL;
        ListNode* nextNode = NULL;
        while (temp) {
            ListNode* kthNode = findKth(temp, k);

            if (kthNode == NULL) {
                if (prevNode) {
                    prevNode->next = temp;
                }

                break;
            }

            nextNode = kthNode->next;
            kthNode->next = NULL;
            ListNode* reversedHead = reverse(temp);

            if (head == temp) {
                head = reversedHead;
            } else {
                if (prevNode) {
                    prevNode->next = reversedHead;
                }
            }
            prevNode = temp;
            temp = nextNode;
        }
        return head;
    }
};