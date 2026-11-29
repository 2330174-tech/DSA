class Solution {
public:
    int pairSum(ListNode* head) {

        // Step 1: Find the middle
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Step 2: Reverse the second half
        ListNode* prev = NULL;
        ListNode* current = slow;

        while (current != NULL) {
            ListNode* nextNode = current->next;

            current->next = prev;

            prev = current;
            current = nextNode;
        }

        // Step 3: Calculate maximum twin sum
        int maxSum = 0;

        ListNode* first = head;
        ListNode* second = prev;

        while (second != NULL) {

            int sum = first->val + second->val;

            maxSum = max(maxSum, sum);

            first = first->next;
            second = second->next;
        }

        return maxSum;
    }
};