/* Structure of Binary Tree Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/


class Solution {
public:
    vector<int> leftView(Node *root) {
        vector<int> ans;

        if (root == nullptr)
            return ans;

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            int s = q.size();

            for (int i = 0; i < s; i++) {
                Node* current = q.front();
                q.pop();

                // First node of every level
                if (i == 0)
                    ans.push_back(current->data);

                if (current->left)
                    q.push(current->left);

                if (current->right)
                    q.push(current->right);
            }
        }

        return ans;
    }
};
