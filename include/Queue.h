#pragma once

class Queue {
public:
    virtual void push(int value) = 0;
    virtual int pop() = 0;
    virtual ~Queue() = default;
};