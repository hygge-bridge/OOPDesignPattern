#pragma once

#include "Iterator.h"
#include "MyCollection.h"
#include <stdexcept>

template<typename T>
class CollectionIterator : public Iterator<T> {
public:
    explicit CollectionIterator(MyCollection<T>& collection);

    void first() override;
    void next() override;
    [[nodiscard]] bool isDone() const override;
    T& current() override;

private:
    MyCollection<T>& collection_;
    size_t index_ = 0;
};

#include "CollectionIterator.tpp"
