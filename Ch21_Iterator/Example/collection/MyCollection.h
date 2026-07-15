#pragma once

#include "Iterator.h"
#include <memory>
#include <vector>

template<typename T>
class CollectionIterator;

template<typename T>
class MyCollection {
    friend class CollectionIterator<T>;

public:
    void append(const T& item);
    [[nodiscard]] size_t size() const;
    [[nodiscard]] std::unique_ptr<Iterator<T>> GetIterator();

private:
    std::vector<T> items_;
};

#include "MyCollection.tpp"
