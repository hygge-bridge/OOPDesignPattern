template<typename T>
CollectionIterator<T>::CollectionIterator(MyCollection<T>& collection)
    : collection_(collection), index_(0) {}

template<typename T>
void CollectionIterator<T>::first() {
    index_ = 0;
}

template<typename T>
void CollectionIterator<T>::next() {
    ++index_;
}

template<typename T>
bool CollectionIterator<T>::isDone() const {
    return index_ >= collection_.items_.size();
}

template<typename T>
T& CollectionIterator<T>::current() {
    if (isDone()) {
        throw std::out_of_range("Iterator out of range");
    }
    return collection_.items_[index_];
}
