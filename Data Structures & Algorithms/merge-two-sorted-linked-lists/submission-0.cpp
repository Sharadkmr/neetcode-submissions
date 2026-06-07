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

        ListNode* resHead;
        ListNode temp;
        resHead = &temp;
        while(list1 != nullptr && list2!= nullptr)
        {
            if(list1->val < list2->val)
            {
                resHead->next = list1;
                list1 = list1->next;

            }
            else
            {
                resHead->next = list2;
                list2 = list2->next;
            }
            resHead = resHead->next;
        }
        if(list1 != nullptr)
            resHead->next = list1;
        else
            resHead->next = list2;
        return temp.next;
    }
};
