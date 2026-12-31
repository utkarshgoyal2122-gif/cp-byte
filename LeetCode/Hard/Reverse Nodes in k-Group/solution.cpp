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
        ListNode *first=new ListNode(0);
        first->next=head;
        head=first;
        //ListNode *prev,second,curr,front;
        while(first->next && times)
        {
            ListNode *second=first->next;
            ListNode *prev=first;
            ListNode *curr=first->next;
            int x=k;
            while(x && curr)
            {
                ListNode *front=curr->next;
                curr->next=prev;
                prev=curr;
                curr=front;
                x--;
            }
            first->next=prev;
            second->next=curr;
            first=second;
            times--;
        }
        first=head;
        head=head->next;
        delete first;
        return head;
    }
};