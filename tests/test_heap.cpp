#include <gtest/gtest.h>
#include "heap.h"

TEST(HeapTest, PushAndPopMin) {
    Heap<int> h;
    h.push(5);
    h.push(3);
    h.push(7);
    EXPECT_EQ(h.pop(), 3);
    EXPECT_EQ(h.pop(), 5);
    EXPECT_EQ(h.pop(), 7);
}

TEST(HeapTest, EmptyHeap) {
    Heap<int> h;
    EXPECT_TRUE(h.empty());
    EXPECT_EQ(h.size(), 0u);
}

TEST(HeapTest, TopElement) {
    Heap<int> h;
    h.push(10);
    h.push(5);
    h.push(15);
    EXPECT_EQ(h.top(), 5);
}

TEST(HeapTest, PopFromEmptyThrows) {
    Heap<int> h;
    EXPECT_THROW(h.pop(), std::runtime_error);
}

TEST(HeapTest, MaxHeap) {
    Heap<int, std::greater<int>> h;
    h.push(5);
    h.push(10);
    h.push(3);
    EXPECT_EQ(h.pop(), 10);
    EXPECT_EQ(h.pop(), 5);
    EXPECT_EQ(h.pop(), 3);
}

TEST(HeapTest, MultipleElements) {
    Heap<int> h;
    for (int i = 10; i > 0; --i) h.push(i);
    for (int i = 1; i <= 10; ++i) EXPECT_EQ(h.pop(), i);
}