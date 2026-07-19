#include <gtest/gtest.h>
#include "../include/Queue.h"

class DummyQueue : public Queue {
public:
    // заглушка метода push
    void push(int value) override {
    }
    
    // заглушка метода pop, возвращает 333
    int pop() override {
        return 333;
    }
};

// проверка метода push с положительными значениями
TEST(QueueTest, PushPositiveValues) {
    DummyQueue q;
    EXPECT_NO_THROW(q.push(10));
    EXPECT_NO_THROW(q.push(25));
    EXPECT_NO_THROW(q.push(50));
}

// проверка метода push с отрицательными значениями
TEST(QueueTest, PushNegativeValues) {
    DummyQueue q;
    EXPECT_NO_THROW(q.push(-10));
    EXPECT_NO_THROW(q.push(-25));
    EXPECT_NO_THROW(q.push(-100));
}

// проверка вызова метода push с нулевым значением
TEST(QueueTest, PushZeroValue) {
    DummyQueue q;
    EXPECT_NO_THROW(q.push(0));
}

// проверка возвращаемого значения метода pop
TEST(QueueTest, PopReturnsExpectedValue) {
    DummyQueue q;
    EXPECT_EQ(q.pop(), 333);
}

// проверка множественного вызова pop
TEST(QueueTest, PopMultipleCalls) {
    DummyQueue q;
    EXPECT_EQ(q.pop(), 333);
    EXPECT_EQ(q.pop(), 333);
    EXPECT_EQ(q.pop(), 333);
}