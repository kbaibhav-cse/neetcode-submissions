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
       ListNode *q = head, *temp = nullptr;
       int count = 0;

       while (q != nullptr)
       {
            count++;
            q = q->next;
       } 
       if (head == nullptr || n > count)
       {
            return nullptr;
       }
       q = head;
       if (count == n)
       {
            temp = q;
            q = q->next;
            free(temp);
            return q;
       }
       for (int i = 0; i < count-n-1; i++)
       {
            q = q->next;
       }
       temp = q->next;
       if (temp == nullptr)
       {
            free(q);
            return nullptr;
       }
       q->next = temp->next;
       free(temp);
       return head;
    }
};
