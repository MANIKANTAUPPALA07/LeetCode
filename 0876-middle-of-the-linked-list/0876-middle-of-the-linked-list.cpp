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
    ListNode* middleNode(ListNode* head) {
        ListNode* temp = head;
        int len = 0;
        while(temp != nullptr) {
            len++;
            temp = temp->next;
        }

        temp = head;
        int count = 1;
        int k = (len / 2) + 1;

        while(count != k) {
            count++;
            temp = temp->next;
        }

        return temp;
    }
};