#pragma once


template <typename T>
class IBinaryTree {
public:
    virtual ~IBinaryTree() = default;
    virtual bool push(const T& value) = 0;       // insert
    virtual bool pop(const T& value) = 0;        // delete by key
    virtual bool search(const T& value) const = 0;
};
