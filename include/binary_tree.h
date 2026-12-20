#pragma once
#include <memory>
#include <stdexcept>

template <typename T>
class BinaryTree {
public:
    BinaryTree() = default;
    ~BinaryTree() = default;

    void push(const T& value);
    T pop();
    bool search(const T& value) const;
    bool empty() const;
    size_t size() const;

private:
    struct Node {
        T data;
        std::unique_ptr<Node> left;
        std::unique_ptr<Node> right;
        Node(const T& val) : data(val), left(nullptr), right(nullptr) {}
    };

    std::unique_ptr<Node> root;
    size_t count = 0;

    void insert(std::unique_ptr<Node>& node, const T& value);
    bool find(const Node* node, const T& value) const;
    T removeMin(std::unique_ptr<Node>& node);
};

template <typename T>
void BinaryTree<T>::push(const T& value) {
    insert(root, value);
    ++count;
}

template <typename T>
T BinaryTree<T>::pop() {
    if (!root) throw std::runtime_error("Tree is empty");
    T value = root->data;
    if (!root->right) {
        root = std::move(root->left);
    } else if (!root->left) {
        root = std::move(root->right);
    } else {
        T minRight = removeMin(root->right);
        root->data = minRight;
    }
    --count;
    return value;
}

template <typename T>
bool BinaryTree<T>::search(const T& value) const {
    return find(root.get(), value);
}

template <typename T>
bool BinaryTree<T>::empty() const {
    return count == 0;
}

template <typename T>
size_t BinaryTree<T>::size() const {
    return count;
}

template <typename T>
void BinaryTree<T>::insert(std::unique_ptr<Node>& node, const T& value) {
    if (!node) {
        node = std::make_unique<Node>(value);
        return;
    }
    if (value < node->data) insert(node->left, value);
    else if (value > node->data) insert(node->right, value);
}

template <typename T>
bool BinaryTree<T>::find(const Node* node, const T& value) const {
    if (!node) return false;
    if (value == node->data) return true;
    if (value < node->data) return find(node->left.get(), value);
    return find(node->right.get(), value);
}

template <typename T>
T BinaryTree<T>::removeMin(std::unique_ptr<Node>& node) {
    if (!node->left) {
        T value = node->data;
        node = std::move(node->right);
        return value;
    }
    return removeMin(node->left);
}
