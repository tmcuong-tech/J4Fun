#include <algorithm>
#include <iostream>
#include <queue>
#include <stdexcept>
#include <string>
#include <vector>

struct TreeNode {
    int key;
    TreeNode* left;
    TreeNode* right;
    explicit TreeNode(int value) : key(value), left(nullptr), right(nullptr) {}
};

void destroy(TreeNode* root) {
    if (!root) return;
    destroy(root->left); destroy(root->right); delete root;
}

int height_edges(const TreeNode* root) {
    if (!root) return -1; // cây rỗng -1, lá 0; số node trên đường dài nhất trừ 1
    return 1 + std::max(height_edges(root->left), height_edges(root->right));
}

void preorder(const TreeNode* root) {
    if (!root) return;
    std::cout << root->key << ' '; preorder(root->left); preorder(root->right);
}
void inorder(const TreeNode* root) {
    if (!root) return;
    inorder(root->left); std::cout << root->key << ' '; inorder(root->right);
}
void postorder(const TreeNode* root) {
    if (!root) return;
    postorder(root->left); postorder(root->right); std::cout << root->key << ' ';
}
void level_order(const TreeNode* root) {
    if (!root) return;
    std::queue<const TreeNode*> q; q.push(root);
    while (!q.empty()) {
        const TreeNode* node = q.front(); q.pop();
        std::cout << node->key << ' ';
        if (node->left) q.push(node->left);
        if (node->right) q.push(node->right);
    }
}

TreeNode* insert(TreeNode* root, int key) {
    if (!root) return new TreeNode(key); // node nằm trên heap, tồn tại sau khi hàm return
    if (key < root->key) root->left = insert(root->left, key);
    else if (key > root->key) root->right = insert(root->right, key);
    // Bài này bỏ qua key trùng; có thể thay bằng bộ đếm hoặc quy ước riêng.
    return root;
}

const TreeNode* minimum(const TreeNode* root) {
    if (!root) throw std::invalid_argument("BST rong");
    while (root->left) root = root->left;
    return root;
}
const TreeNode* maximum(const TreeNode* root) {
    if (!root) throw std::invalid_argument("BST rong");
    while (root->right) root = root->right;
    return root;
}

bool is_bst_range(const TreeNode* node, long long low, long long high) {
    if (!node) return true;
    if (node->key <= low || node->key >= high) return false;
    return is_bst_range(node->left, low, node->key) &&
           is_bst_range(node->right, node->key, high);
}
bool is_bst(const TreeNode* root) {
    return is_bst_range(root, static_cast<long long>(-2147483648LL) - 1,
                        static_cast<long long>(2147483647LL) + 1);
}

TreeNode* erase(TreeNode* root, int key) {
    if (!root) return nullptr;
    if (key < root->key) root->left = erase(root->left, key);
    else if (key > root->key) root->right = erase(root->right, key);
    else {
        if (!root->left) {
            TreeNode* right = root->right; delete root; return right;
        }
        if (!root->right) {
            TreeNode* left = root->left; delete root; return left;
        }
        // Hai con: chép inorder successor (nhỏ nhất cây con phải), rồi xóa node successor.
        const TreeNode* successor = minimum(root->right);
        root->key = successor->key;
        root->right = erase(root->right, successor->key);
    }
    return root;
}

const TreeNode* find(const TreeNode* root, int key) {
    while (root && root->key != key) root = key < root->key ? root->left : root->right;
    return root;
}

const TreeNode* inorder_successor(const TreeNode* root, int key) {
    const TreeNode* target = find(root, key);
    if (!target) return nullptr;
    if (target->right) return minimum(target->right);
    const TreeNode* successor = nullptr;
    const TreeNode* ancestor = root;
    while (ancestor != target) {
        if (key < ancestor->key) { successor = ancestor; ancestor = ancestor->left; }
        else ancestor = ancestor->right;
    }
    return successor;
}

int main() {
    // Binary tree tổng quát: các traversal không yêu cầu thứ tự BST.
    TreeNode* root = new TreeNode(15);
    root->left = new TreeNode(10); root->right = new TreeNode(20);
    root->left->left = new TreeNode(8); root->left->right = new TreeNode(12);
    std::cout << "Height (edges): " << height_edges(root) << '\n';
    std::cout << "Level order: "; level_order(root); std::cout << '\n';
    std::cout << "Preorder: "; preorder(root); std::cout << '\n';
    std::cout << "Inorder: "; inorder(root); std::cout << '\n';
    std::cout << "Postorder: "; postorder(root); std::cout << '\n';
    destroy(root);

    TreeNode* bst = nullptr;
    for (int key : {15, 10, 20, 8, 12, 17, 25, 16}) bst = insert(bst, key);
    std::cout << "BST valid? " << (is_bst(bst) ? "yes" : "no") << '\n';
    std::cout << "BST min/max: " << minimum(bst)->key << "/" << maximum(bst)->key << '\n';
    const TreeNode* successor = inorder_successor(bst, 15);
    std::cout << "Successor of 15: " << (successor ? std::to_string(successor->key) : "none") << '\n';
    bst = erase(bst, 15);
    std::cout << "Inorder after deleting 15: "; inorder(bst); std::cout << '\n';
    destroy(bst);
}
