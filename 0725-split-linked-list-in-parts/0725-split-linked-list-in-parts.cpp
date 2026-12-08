class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        int n = 0;
        ListNode* temp = head;
        while(temp != NULL){
            n++;
            temp = temp->next;
        }
        int basesize = n/k;
        int extra = n%k;

        vector<ListNode*> result(k, NULL);
        ListNode* curr = head;

        for(int i = 0 ;i<k && curr!= NULL ; i++){
            result[i]= curr;
            int partsize = basesize + ( i<extra?1:0);
        
        for(int j =1 ;j< partsize;j++){
            curr = curr->next;
        }

        ListNode* nextpart = curr->next;
        curr->next = NULL;
        curr = nextpart;
        }
    return result;
    }
};