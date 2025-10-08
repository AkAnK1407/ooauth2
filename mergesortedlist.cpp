class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode *ans=new ListNode(-1);
        ListNode *ptr=ans;
         while(list1 && list2){
            if(list1->val<=list2->val)
            {
                ptr->next=list1;
                ptr=list1;
                list1=list1->next;
            }
            else{
                ptr->next=list2;
                ptr=list2;
                list2=list2->next;

            }
         }
         if(list1){
            ptr->next=list1;
         }
         if(list2){
            ptr->next=list2;
         }

         return ans->next;
        
    }
};
