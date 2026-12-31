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
    ListNode* oddEvenList(ListNode* head) {
        ListNode* temp=head;
        ListNode* dummy = new ListNode(0,nullptr);
        ListNode* curr = dummy;
        if(head==NULL || head->next==NULL) return head;
        int cnt=0;
        while(temp!=NULL){
            cnt++;
            if(cnt%2!=0){
                ListNode* el = new ListNode(temp->val , nullptr);
                curr->next=el;
                curr=curr->next;
            }
            temp=temp->next;
        }
        ListNode* temp2=head;
        cnt=0;
        while(temp2!=NULL){
            cnt++;
            if(cnt%2==0){
                ListNode* el = new ListNode(temp2->val , nullptr);
                curr->next=el;
                curr=curr->next;
            }
            temp2=temp2->next;
        }
        return dummy->next;
    }
};