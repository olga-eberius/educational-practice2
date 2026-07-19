#include <gtest/gtest.h>
#include "../include/BinaryTree.h"

class DummyBinaryTree : public BinaryTree {
public:
    // заглушка метода push
    void push(int value) override {
    }
    
    // заглушка метода pop, возвращает 777
    int pop() override {
        return 777;
    }
    
    // заглушка метода search, возвращает true только для 42
    bool search(int value) override {
        return value == 42;
    }
};

// проверка метода push с положительными значениями
TEST(BinaryTreeTest, PushPositiveValues) {
    DummyBinaryTree t;
    EXPECT_NO_THROW(t.push(10));
    EXPECT_NO_THROW(t.push(20));
    EXPECT_NO_THROW(t.push(30));
}

// проверка метода push с отрицательными значениями
TEST(BinaryTreeTest, PushNegativeValues) {
    DummyBinaryTree t;
    EXPECT_NO_THROW(t.push(-5));
    EXPECT_NO_THROW(t.push(-15));
    EXPECT_NO_THROW(t.push(-25));
}

// проверка вызова метода push с нулевым значением
TEST(BinaryTreeTest, PushZeroValue) {
    DummyBinaryTree t;
    EXPECT_NO_THROW(t.push(0));
}

// проверка возвращаемого значения метода pop
TEST(BinaryTreeTest, PopReturnsExpectedValue) {
    DummyBinaryTree t;
    EXPECT_EQ(t.pop(), 777);
}

// проверка множественного вызова pop
TEST(BinaryTreeTest, PopMultipleCalls) {
    DummyBinaryTree t;
    EXPECT_EQ(t.pop(), 777);
    EXPECT_EQ(t.pop(), 777);
    EXPECT_EQ(t.pop(), 777);
}

// проверка метода search с положительными значениями
TEST(BinaryTreeTest, SearchPositiveValues) {
    DummyBinaryTree t;
    EXPECT_TRUE(t.search(42));
    EXPECT_FALSE(t.search(100));
    EXPECT_FALSE(t.search(200));
}

// проверка метода search с отрицательными значениями
TEST(BinaryTreeTest, SearchNegativeValues) {
    DummyBinaryTree t;
    EXPECT_FALSE(t.search(-10));
    EXPECT_FALSE(t.search(-50));
    EXPECT_FALSE(t.search(-100));
}

// проверка метода search с нулевым значением
TEST(BinaryTreeTest, SearchZeroValue) {
    DummyBinaryTree t;
    EXPECT_FALSE(t.search(0));
}