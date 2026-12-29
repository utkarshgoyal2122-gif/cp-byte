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
    ListNode *getIntersectionNode(ListNode *head1, ListNode *head2) {
        int count1=0, count2=0;
        ListNode *temp1=head1;
        ListNode *temp2=head2;
        while(temp1!=nullptr)
        {
            count1++;
            temp1=temp1->next;
        }
        while(temp2!=nullptr)
        {
            count2++;
            temp2=temp2->next;
        }
        temp1=head1;
        temp2=head2;
        if(count1>count2)
        {
            int diff=count1-count2;
            while(diff--)
                temp1=temp1->next;
        }
        else
        {
            int diff=count2-count1;
            while(diff--)
                temp2=temp2->next;
        }
        while(temp1!=temp2)
        {
            temp1=temp1->next;
            temp2=temp2->next;
        }
        return temp1;
    }
};