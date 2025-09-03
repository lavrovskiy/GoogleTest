#include <gtest/gtest.h>
#include <string>
#include "include/iqueue.h"
#include "examples/queue_example.h"

template <typename T>
using UnderTestQueue = SimpleQueue<T>; 

TEST(Queue_PushPopSingle, WorksForInt) {
    UnderTestQueue<int> q;
    q.push(42);
    int out = 0;
    ASSERT_TRUE(q.pop(out));
    EXPECT_EQ(out, 42);
    EXPECT_FALSE(q.pop(out)); // теперь пусто
}

TEST(Queue_FIFOOrdering, KeepsOrderForMultiple) {
    UnderTestQueue<std::string> q;
    q.push("a"); q.push("b"); q.push("c");
    std::string s;
    ASSERT_TRUE(q.pop(s)); EXPECT_EQ(s, "a");
    ASSERT_TRUE(q.pop(s)); EXPECT_EQ(s, "b");
    ASSERT_TRUE(q.pop(s)); EXPECT_EQ(s, "c");
    EXPECT_FALSE(q.pop(s));
}

TEST(Queue_Underflow, PopOnEmptyReturnsFalse) {
    UnderTestQueue<int> q;
    int out;
    EXPECT_FALSE(q.pop(out));
}

TEST(Queue_ManyOps, MixedPushPop) {
    UnderTestQueue<int> q;
    int out;
    q.push(1); q.push(2);
    ASSERT_TRUE(q.pop(out)); EXPECT_EQ(out, 1);
    q.push(3);
    ASSERT_TRUE(q.pop(out)); EXPECT_EQ(out, 2);
    ASSERT_TRUE(q.pop(out)); EXPECT_EQ(out, 3);
    EXPECT_FALSE(q.pop(out));
}
