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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *head = nullptr, *tail = nullptr, *temp;
        int sum = 0, carry = 0;
        while (l1 != nullptr && l2 != nullptr)
        {
            sum = l1->val + l2->val + carry;
            carry = 0;
            if (sum > 9)
            {
                carry = sum/10;
                sum = sum%10;
            }
            temp = (ListNode *)malloc(sizeof(ListNode));
            temp->val = sum;
            temp->next = nullptr;
            if (head == nullptr)
            {
                head = temp;
                tail = head;
            }
            else
            {
                tail->next = temp;
                tail = temp;
            }
            l1 = l1->next;
            l2 = l2->next;
        }

        while (l1 != nullptr)
        {
            sum = l1->val + carry;
            carry = 0;
            if (sum > 9)
            {
                carry = sum/10;
                sum = sum%10;
            }
            temp = (ListNode *)malloc(sizeof(ListNode));
            temp->val = sum;
            temp->next = nullptr;
            if (head == nullptr)
            {
                head = temp;
                tail = head;
            }
            else
            {
                tail->next = temp;
                tail = temp;
            }
            l1 = l1->next;
        }

        while (l2 != nullptr)
        {
            sum = l2->val + carry;
            carry = 0;
            if (sum > 9)
            {
                carry = sum/10;
                sum = sum%10;
            }
            temp = (ListNode *)malloc(sizeof(ListNode));
            temp->val = sum;
            temp->next = nullptr;
            if (head == nullptr)
            {
                head = temp;
                tail = head;
            }
            else
            {
                tail->next = temp;
                tail = temp;
            }
            l2 = l2->next;
        }

        if (carry > 0)
        {
            ListNode *newNode = (ListNode *)malloc(sizeof(ListNode));
            newNode->val = carry;
            newNode->next = nullptr;
            tail->next = newNode;
        }
        
        return head;
    }
};
