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
    bool hasCycle(ListNode* head) {
        map<ListNode*,bool> pointer_map;
        while(head)
        {
            if(pointer_map.find(head) == pointer_map.end())
            {
                pointer_map[head] = true;
            }
            else
            {
                return true;
            }
            head = head->next;
        }
        return false;
    }
};
