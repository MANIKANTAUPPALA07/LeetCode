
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
    ListNode* deleteMiddle(ListNode* head) {
        if(head == NULL || head->next == nullptr) return NULL;
        ListNode* temp = head;
        int len = 0;
        while(temp != nullptr) {
            len++;
            temp = temp->next;
        }

        temp = head;
        if(len == 1) {
            delete head;
            return NULL;
        }

        int count = 1;
        int k = (len / 2) + 1;

        while(temp->next != NULL) {
            if(count == k-1) {
                ListNode* del = temp->next;
                temp->next = temp->next->next;
                delete del;
                break;
            }
            count++;
            temp = temp->next;
        }

        return head;
    }
};
        