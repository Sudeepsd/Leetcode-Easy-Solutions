class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {
        if (!head) return head;

        ListNode* curr = head->next;
        while(curr) {
            ListNode* running = curr;
            int sum = 0;

            while (running->val > 0) {
                sum += running->val;
                running = running->next;
            }

            curr->val = sum;
            curr->next = running->next;
            curr = curr->next;
        }

        return head->next;
    }
};

// For each segment traverse until next 0 and compute the running sum. 
// Create a node with the running sum.