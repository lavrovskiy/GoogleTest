#include <gtest/gtest.h>
#include <vector>
#include "include/iheap.h"
#include "examples/heap_example.h"

template <typename T, typename Compare = std::less<T>>
using UnderTestHeap = SimpleHeap<T, Compare>; 

TEST(Heap_TopOrder, MaxHeapGivesNonIncreasingSequence) {
    UnderTestHeap<int, std::less<int>> h; // max-heap поведение
    for (int v : {3, 1, 4, 1, 5, 9}) h.push(v);
    std::vector<int> popped;
    int out;
    while (h.pop(out)) popped.push_back(out);
    ASSERT_EQ(popped.size(), 6u);
    for (size_t i = 1; i < popped.size(); ++i) {
        EXPECT_LE(popped[i], popped[i-1]);
    }
}

TEST(Heap_Underflow, PopOnEmptyReturnsFalse) {
    UnderTestHeap<int> h;
    int out;
    EXPECT_FALSE(h.pop(out));
}

TEST(Heap_Duplicates, HandlesEqualElements) {
    UnderTestHeap<int> h;
    h.push(7); h.push(7); h.push(7);
    int out;
    ASSERT_TRUE(h.pop(out)); EXPECT_EQ(out, 7);
    ASSERT_TRUE(h.pop(out)); EXPECT_EQ(out, 7);
    ASSERT_TRUE(h.pop(out)); EXPECT_EQ(out, 7);
    EXPECT_FALSE(h.pop(out));
}

TEST(Heap_MinHeapVariant, WorksWithGreaterComparator) {
    UnderTestHeap<int, std::greater<int>> h; // min-heap
    for (int v : {5, 2, 8, 1}) h.push(v);
    int out;
    ASSERT_TRUE(h.pop(out)); EXPECT_EQ(out, 1);
    ASSERT_TRUE(h.pop(out)); EXPECT_EQ(out, 2);
    ASSERT_TRUE(h.pop(out)); EXPECT_EQ(out, 5);
    ASSERT_TRUE(h.pop(out)); EXPECT_EQ(out, 8);
    EXPECT_FALSE(h.pop(out));
}
