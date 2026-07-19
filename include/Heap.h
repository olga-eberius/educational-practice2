#pragma once

class Heap {
public:
    virtual void push(int value) = 0;
    virtual int pop() = 0;
    virtual ~Heap() = default;
};