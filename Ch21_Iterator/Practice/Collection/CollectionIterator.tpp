#include "CollectionIterator.h"
#include "Collection.h"

template<typename T>
void CollectionIterator<T>::first() {
    index_ = 0;
}

template<typename T>
void CollectionIterator<T>::next() {
    ++index_;
}

template<typename T>
bool CollectionIterator<T>::isDone() {
    return index_ == coll_.size();
}

template<typename T>
T& CollectionIterator<T>::current() {
    return coll_[index_];
}
