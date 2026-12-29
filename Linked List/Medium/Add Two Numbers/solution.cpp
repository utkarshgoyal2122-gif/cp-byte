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
    ListNode* addTwoNumbers(ListNode* head1, ListNode* head2) {
        ListNode *temp1=head1;
        ListNode *temp2=head2;
        ListNode *head=new ListNode(0);
        ListNode *temp=head;
        int carry=0;
        while(temp1 && temp2)
        {
            int sum=temp1->val+temp2->val+carry;
            ListNode *demo=new ListNode(sum%10);
            carry=sum/10;
            temp->next=demo;
            temp1=temp1->next;
            temp2=temp2->next;
            temp=temp->next;
        }
        while(temp1)
        {
            int sum=temp1->val+carry;
            ListNode *demo=new ListNode(sum%10);
            carry=sum/10;
            temp->next=demo;
            temp1=temp1->next;
            temp=temp->next;
        }
        while(temp2)
        {
            int sum=temp2->val+carry;
            ListNode *demo=new ListNode(sum%10);
            carry=sum/10;
            temp->next=demo;
            temp2=temp2->next;
            temp=temp->next;
        }
        while(carry)
        {
            ListNode *demo=new ListNode(carry%10);
            carry=carry/10;
            temp->next=demo;
            temp=temp->next;
        }
        return head->next;
    }
};