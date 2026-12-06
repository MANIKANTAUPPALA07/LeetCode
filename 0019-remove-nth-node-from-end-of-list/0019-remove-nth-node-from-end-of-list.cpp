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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;

        int len = 0;
        while(temp != nullptr) {
            len++;
            temp = temp->next;
        }

        int count = 1;
        temp = head;
        int k = len - n;

        if(k == 0) {
            ListNode* del = head;
            head = head->next;
            delete del;
            return head;
        }

        while(temp->next != nullptr) {
            if(count == k) {
                ListNode*  del = temp->next;
                temp->next = temp->next->next;
                delete del;
                break;
            }
            temp = temp->next;
            count++;
        }

        return head;
    }
};