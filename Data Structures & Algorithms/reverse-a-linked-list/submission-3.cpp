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
    ListNode* reverseList(ListNode* head) {
            if (head == nullptr)
        {
            return nullptr;
        }

        ListNode *current = head;
        ListNode *prev = head;
        ListNode *tmpnext = head->next;
        while (current != nullptr)
        {
            if (current == head)
            {
                prev->next = nullptr;
            }
            else
            {
                current->next = prev;
                prev = current;
            }

            if (tmpnext == nullptr)
            {
                break;
            }
            
            current = tmpnext;
            tmpnext = tmpnext->next;
        }

        return current;
    }
};
