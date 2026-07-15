#include "CollectionIterator.h"

template<typename T>
void MyCollection<T>::append(const T& item) {
    items_.push_back(item);
}

template<typename T>
size_t MyCollection<T>::size() const {
    return items_.size();
}

template<typename T>
std::unique_ptr<Iterator<T>> MyCollection<T>::GetIterator() {
    return std::make_unique<CollectionIterator<T>>(*this);
}
