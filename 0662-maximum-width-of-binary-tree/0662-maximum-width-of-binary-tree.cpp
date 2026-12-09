class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {

        if (root == NULL) return 0;

        int ans = 0;

        queue<pair<TreeNode*, unsigned long long>> q;
        q.push({root, 0});

        while (!q.empty()) {

            int size = q.size();
            unsigned long long minIndex = q.front().second;

            unsigned long long first, last;

            for (int i = 0; i < size; i++) {

                auto curr = q.front();
                q.pop();

                TreeNode* node = curr.first;
                unsigned long long index = curr.second - minIndex;

                if (i == 0) first = index;
                if (i == size - 1) last = index;

                if (node->left)
                    q.push({node->left, 2 * index + 1});

                if (node->right)
                    q.push({node->right, 2 * index + 2});
            }

            ans = max(ans, (int)(last - first + 1));
        }

        return ans;
    }
};