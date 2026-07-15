//
// Created by hygge on 7/10/26.
//

#ifndef ITERATOR_COLLECTION_H
#define ITERATOR_COLLECTION_H

#include <vector>
#include <memory>

template<typename T>
class Iterator;

template<typename T>
class Collection {
public:
    explicit Collection() : arr_() {}

    T& operator[] (size_t index);
    void append(T element);
    size_t size();
    std::unique_ptr<Iterator<T>> getIterator();

private:
    std::vector<T> arr_;
};

#include "Collection.tpp"

#endif //ITERATOR_COLLECTION_H
