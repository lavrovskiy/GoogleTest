#pragma once


#include <functional>
template <typename T, typename Compare = std::less<T>>
class IHeap {
public:
    virtual ~IHeap() = default;
    virtual void push(const T& value) = 0;
    virtual bool pop(T& out) = 0;
};
