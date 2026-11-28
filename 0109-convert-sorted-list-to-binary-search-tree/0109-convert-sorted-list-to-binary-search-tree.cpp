class Solution {
public:
    TreeNode* sortedListToBST(ListNode* head) {
        if (!head) return nullptr;
        return build(head, nullptr);
    }

private:
    TreeNode* build(ListNode* left, ListNode* right) {
        if (left == right) return nullptr;

        ListNode* slow = left;
        ListNode* fast = left;

        // Find middle node in [left, right)
        while (fast != right && fast->next != right) {
            slow = slow->next;
            fast = fast->next->next;
        }

        TreeNode* root = new TreeNode(slow->val);
        root->left = build(left, slow);
        root->right = build(slow->next, right);

        return root;
    }
};