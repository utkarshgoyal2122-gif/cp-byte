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
    ListNode* reverseKGroup(ListNode* head, int k) {
        int count=0;
        ListNode *temp=head;
        while(temp)
        {
            count++;
            temp=temp->next;
        }
        if(count/k<1)
            return head;
        int times=count/k;
        ListNode *main=new ListNode(0);
        main->next=head;
        head=main;
        while(main->next && times)
        {
            ListNode *second=main->next;
            ListNode *prev=main;
            ListNode *curr=main->next;
            int x=k;
            while(x && curr)
            {
                ListNode *fut=curr->next;
                curr->next=prev;
                prev=curr;
                curr=fut;
                x--;
            }
            main->next=prev;
            second->next=curr;
            main=second;
            times--;
        }
        main=head;
        head=head->next;
        delete main;
        return head;
    }
};