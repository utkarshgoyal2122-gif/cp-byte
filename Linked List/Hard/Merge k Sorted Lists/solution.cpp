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
    ListNode* merge2lists(ListNode *head1, ListNode *head2)
    {
        if(head1==nullptr) return head2;
        if(head2==nullptr) return head1;
        ListNode *head=new ListNode(0);
        ListNode *temp=head;
        while(head1!=nullptr && head2!=nullptr)
        {
            if(head1->val<=head2->val)
            {
                temp->next=head1;
                head1=head1->next;
            }
            else
            {
                temp->next=head2;
                head2=head2->next;
            }
            temp=temp->next;
        }
        if(head1!=nullptr)
            temp->next=head1;
        if(head2!=nullptr)
            temp->next=head2;
        return head->next;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0) return nullptr;
        if(lists.size()==1) return lists[0];
        ListNode *temp=merge2lists(lists[0],lists[1]);
        int i=2;
        while(i<lists.size())
        {
            temp=merge2lists(temp,lists[i]);
            i++;
        }
        return temp;
    }
};