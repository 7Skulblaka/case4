#include <gtest/gtest.h>
#include "queue.h"

TEST(QueueTest, PushAndPop) {
    Queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    EXPECT_EQ(q.pop(), 1);
    EXPECT_EQ(q.pop(), 2);
    EXPECT_EQ(q.pop(), 3);
}

TEST(QueueTest, EmptyQueue) {
    Queue<int> q;
    EXPECT_TRUE(q.empty());
    EXPECT_EQ(q.size(), 0u);
}

TEST(QueueTest, SizeAfterPush) {
    Queue<int> q;
    q.push(10);
    q.push(20);
    EXPECT_EQ(q.size(), 2u);
    EXPECT_FALSE(q.empty());
}

TEST(QueueTest, FrontElement) {
    Queue<std::string> q;
    q.push("first");
    q.push("second");
    EXPECT_EQ(q.front(), "first");
}

TEST(QueueTest, PopFromEmptyThrows) {
    Queue<int> q;
    EXPECT_THROW(q.pop(), std::runtime_error);
}

TEST(QueueTest, FIFOOrder) {
    Queue<int> q;
    for (int i = 0; i < 10; ++i) q.push(i);
    for (int i = 0; i < 10; ++i) EXPECT_EQ(q.pop(), i);
}