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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* head = nullptr;
        ListNode *tail = nullptr;
        
        while (list1 != nullptr && list2 != nullptr)
        {
            ListNode *temp = (ListNode *)new(ListNode);
            temp->next = nullptr;

            if (list1->val <= list2->val)
            {
                temp->val = list1->val;
                list1 = list1->next;
            }
            else
            {
                temp->val = list2->val;
                list2 = list2->next;
            }
            if (head == nullptr)
            {
                head = temp;
                tail = head;
            }
            else
            {
                tail->next = temp;
                tail = temp;
                // ListNode *q = head;
                // while (q->next != nullptr)
                // {
                //     q = q->next;
                // }
                // q->next = temp;
            }
        }

        while (list1 != NULL)
        {
            ListNode *temp = (ListNode *)new(ListNode);
            temp->next = nullptr;
            temp->val = list1->val;

            if (head == nullptr)
            {
                head = temp;
                tail = head;
            }
            else
            {
                if (tail != nullptr)
                {
                    tail->next = temp;
                }
                tail = temp;
                // ListNode *q = head;
                // while (q->next != nullptr)
                // {
                //     q = q->next;
                // }
                // q->next = temp;
            }
            list1 = list1->next;
        }

        while (list2 != NULL)
        {
            ListNode *temp = (ListNode *)new(ListNode);
            temp->next = nullptr;
            temp->val = list2->val;

            if (head == nullptr)
            {
                head = temp;
                tail = head;
            }
            else
            {
                if (tail != nullptr)
                {
                    tail->next = temp;
                }
                tail = temp;
                // ListNode *q = head;
                // while (q->next != nullptr)
                // {
                //     q = q->next;
                // }
                // q->next = temp;
            }
            list2 = list2->next;
        }

        return head;
    }
};
