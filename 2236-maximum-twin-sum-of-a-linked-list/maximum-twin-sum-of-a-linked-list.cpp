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
    int pairSum(ListNode* head) {
        stack<int> st;
        ListNode* temp = head;

        // Store all values in stack
        while(temp != nullptr) {
            st.push(temp->val);
            temp = temp->next;
        }

        temp = head;
        int maxSum = 0;
        int n = st.size();

        // Calculate twin sums
        for(int i = 0; i < n/2; i++) {
            int a = temp->val;
            int b = st.top();
            st.pop();

            maxSum = max(maxSum, a + b);

            temp = temp->next;
        }

        return maxSum;
    }
};
