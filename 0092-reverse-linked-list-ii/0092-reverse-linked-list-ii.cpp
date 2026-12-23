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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
       ListNode* temp1=new ListNode(0);
       ListNode* end1=new ListNode(0);
       ListNode* check1=NULL;
       ListNode* check2=NULL;
       temp1->next=head;
       ListNode* temp=head;
       int k=0;
       while(temp->next!=NULL)temp=temp->next;
       temp->next=end1;
       temp=temp1;
       while(temp!=NULL){
        if(k==left-1)check1=temp;
        k++;
        temp=temp->next;
        if(k==right)check2=temp;
       }
       int sz=right-left+1;
       ListNode* prev=check1;
       ListNode* curr=check1->next;
       ListNode* nextnode=NULL;
       for(int i=1; i<=sz; i++){
        nextnode=curr->next;
        curr->next=prev;
        prev=curr;
        curr=nextnode;
       }
       check1->next->next=curr;
       check1->next=prev;
       temp1=temp1->next;
       temp=temp1;
       while(temp->next->next!=NULL)temp=temp->next;
       temp->next=NULL;
       return temp1;
    }
};