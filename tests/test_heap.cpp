#include <gtest/gtest.h>
#include "../include/Heap.h"


class DummyHeap : public Heap {
public:
    // заглушка метода push
    void push(int value) override {
    }
    
    // // заглушка метода, возвращает 555
    int pop() override {
        return 555;
    }
};


//проверка метода push с положительными значениями
TEST(HeapTest, PushPositiveValues) {
    DummyHeap h;
    EXPECT_NO_THROW(h.push(100));
    EXPECT_NO_THROW(h.push(200));
    EXPECT_NO_THROW(h.push(300));
}

//проверка метода push с отрицательными значениями
TEST(HeapTest, PushNegativeValues) {
    DummyHeap h;
    EXPECT_NO_THROW(h.push(-50));
    EXPECT_NO_THROW(h.push(-150));
    EXPECT_NO_THROW(h.push(-250));
}

//проверка вызова метода push с нулевым значением
TEST(HeapTest, PushZeroValue) {
    DummyHeap h;
    EXPECT_NO_THROW(h.push(0));
}

//проверка возвращаемого значения метода pop
TEST(HeapTest, PopReturnsExpectedValue) {
    DummyHeap h;
    EXPECT_EQ(h.pop(), 555);
}

//проверка множественного вызова pop
TEST(HeapTest, PopMultipleCalls) {
    DummyHeap h;
    EXPECT_EQ(h.pop(), 555);
    EXPECT_EQ(h.pop(), 555);
    EXPECT_EQ(h.pop(), 555);
}