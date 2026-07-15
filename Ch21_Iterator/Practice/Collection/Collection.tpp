//
// Created by hygge on 7/10/26.
//

#include "Collection.h"
#include "CollectionIterator.h"


template<typename T>
T& Collection<T>::operator[] (size_t index) {
    return arr_[index];
}

template<typename T>
void Collection<T>::append(T element) {
    arr_.push_back(std::move(element));
}

template<typename T>
size_t Collection<T>::size() {
    return arr_.size();
}

template<typename T>
std::unique_ptr<Iterator<T>> Collection<T>::getIterator() {
    return std::make_unique<CollectionIterator<T>>(*this);
}
