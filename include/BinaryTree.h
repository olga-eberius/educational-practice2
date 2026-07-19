#pragma once

class BinaryTree {
public:
    virtual void push(int value) = 0;
    virtual int pop() = 0;
    virtual bool search(int value) = 0;
    virtual ~BinaryTree() = default;
};