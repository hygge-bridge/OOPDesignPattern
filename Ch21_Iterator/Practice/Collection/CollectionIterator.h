//
// Created by hygge on 7/10/26.
//

#ifndef ITERATOR_COLLECTIONITERATOR_H
#define ITERATOR_COLLECTIONITERATOR_H

#include <cstddef>
#include "Iterator.h"

template<typename T>
class Collection;

template<typename T>
class CollectionIterator : public Iterator<T> {
public:
    explicit CollectionIterator(Collection<T>& collection)
        : Iterator<T>()
        , coll_(collection)
        , index_(0) {}

    void first() override;

    void next() override;

    bool isDone() override;

    T& current() override;

private:
    Collection<T>& coll_;
    size_t index_;
};

#include "CollectionIterator.tpp"

#endif //ITERATOR_COLLECTIONITERATOR_H
