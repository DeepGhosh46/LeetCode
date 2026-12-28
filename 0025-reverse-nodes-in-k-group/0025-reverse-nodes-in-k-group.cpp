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

void reverse(ListNode* head,int size){
    ListNode* curr=head;
    ListNode* prev=NULL;
    while(size--){
        ListNode* next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return ;
}
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head==NULL) return NULL;
        ListNode * left=head;
        ListNode * right;
        ListNode * res= NULL;
        ListNode * prev_left=NULL;
        int size=k;
        while(true){
            right=left;
            for(int i=0;i<size-1;i++){
                if(right==NULL){
                    break;
                }
                right=right->next;
            }
            if(right){
                ListNode * left_next = right->next;
                reverse(left,size);
                if(prev_left)
                prev_left->next=right;
                prev_left=left;
                if(res==NULL)
                   res=right;
                left=left_next;
            }
            else{
                if(prev_left)
                prev_left->next=left;
                if(res==NULL)
                res=left;
                break;
            }
        }
        return res;
    }
};