#include <gtest/gtest.h>
#include <vector>
#include "include/ibintree.h"
#include "examples/bintree_example.h"

template <typename T>
using UnderTestBST = SimpleBST<T>; 

TEST(BST_InsertAndSearch, BasicPresence) {
    UnderTestBST<int> t;
    EXPECT_TRUE(t.push(5));
    EXPECT_TRUE(t.search(5));
    EXPECT_FALSE(t.search(6));
}

TEST(BST_NoDuplicates, SecondInsertOfSameKeyFails) {
    UnderTestBST<int> t;
    EXPECT_TRUE(t.push(10));
    EXPECT_FALSE(t.push(10)); // дубликаты запрещены
}

TEST(BST_DeleteLeaf, RemovesLeafNode) {
    UnderTestBST<int> t;
    t.push(5); t.push(3); t.push(7);
    EXPECT_TRUE(t.pop(3));              // 3 — лист
    EXPECT_FALSE(t.search(3));
    EXPECT_TRUE(t.search(5));
    EXPECT_TRUE(t.search(7));
}

TEST(BST_DeleteOneChild, RemovesNodeWithOneChild) {
    UnderTestBST<int> t;
    t.push(5); t.push(3); t.push(1); 
    EXPECT_TRUE(t.pop(3));
    EXPECT_FALSE(t.search(3));
    EXPECT_TRUE(t.search(1));
}

TEST(BST_DeleteTwoChildren, RemovesNodeWithTwoChildren) {
    UnderTestBST<int> t;
    // Сконструируем узел 5 с двумя детьми
    for (int v : {5, 3, 7, 2, 4, 6, 8}) t.push(v);
    EXPECT_TRUE(t.pop(5)); // корень с двумя детьми
    EXPECT_FALSE(t.search(5));
    // Остальные элементы должны оставаться доступны
    for (int v : {2,3,4,6,7,8}) {
        EXPECT_TRUE(t.search(v));
    }
}

TEST(BST_SearchNotFound, MissingElement) {
    UnderTestBST<int> t;
    t.push(2); t.push(1); t.push(3);
    EXPECT_FALSE(t.search(42));
}

TEST(BST_EmptyDelete, DeleteFromEmptyReturnsFalse) {
    UnderTestBST<int> t;
    EXPECT_FALSE(t.pop(1));
}
