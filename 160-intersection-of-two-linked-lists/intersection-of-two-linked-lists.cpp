/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* tA = headA;
        ListNode* tB = headB;

        int hA = 0;
        int hB = 0;
        while(tA)
        {
            hA++;
            tA = tA->next;
        }
        while(tB)
        {
            hB++;
            tB = tB->next;
        }
        tA = headA;
        tB = headB;
        int d = hB - hA;
        bool hi=0;
        if(d>0) hi = 1;
        d= abs(d);
        while(d){
            if(hi) tB = tB->next;
            else tA = tA->next;
            d--;
        }
        while(tA){
            if(tA == tB) return tA;
            tA= tA->next;
            tB= tB->next;
        }
        return nullptr;
    }
};