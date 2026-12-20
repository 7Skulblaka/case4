#include <gtest/gtest.h>
#include "binary_tree.h"

TEST(BinaryTreeTest, PushAndSearch) {
    BinaryTree<int> tree;
    tree.push(5);
    tree.push(3);
    tree.push(7);
    EXPECT_TRUE(tree.search(5));
    EXPECT_TRUE(tree.search(3));
    EXPECT_TRUE(tree.search(7));
    EXPECT_FALSE(tree.search(10));
}

TEST(BinaryTreeTest, PopRoot) {
    BinaryTree<int> tree;
    tree.push(5);
    tree.push(3);
    tree.push(7);
    EXPECT_EQ(tree.pop(), 5);
    EXPECT_FALSE(tree.search(5));
    EXPECT_TRUE(tree.search(3));
    EXPECT_TRUE(tree.search(7));
}

TEST(BinaryTreeTest, EmptyTree) {
    BinaryTree<int> tree;
    EXPECT_TRUE(tree.empty());
    EXPECT_EQ(tree.size(), 0u);
}

TEST(BinaryTreeTest, SizeAfterPush) {
    BinaryTree<int> tree;
    tree.push(1);
    tree.push(2);
    tree.push(3);
    EXPECT_EQ(tree.size(), 3u);
}

TEST(BinaryTreeTest, PopFromEmptyThrows) {
    BinaryTree<int> tree;
    EXPECT_THROW(tree.pop(), std::runtime_error);
}

TEST(BinaryTreeTest, BSTProperty) {
    BinaryTree<int> tree;
    tree.push(10);
    tree.push(5);
    tree.push(15);
    tree.push(3);
    tree.push(7);
    EXPECT_TRUE(tree.search(3));
    EXPECT_TRUE(tree.search(7));
    EXPECT_FALSE(tree.search(6));
}