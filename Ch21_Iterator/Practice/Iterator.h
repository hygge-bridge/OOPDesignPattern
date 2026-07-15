//
// Created by hygge on 7/10/26.
//

#ifndef ITERATOR_ITERATOR_H
#define ITERATOR_ITERATOR_H

template<typename T>
class Iterator {
public:
    virtual ~Iterator() = default;
    virtual void first() = 0;
    virtual void next() = 0;
    virtual bool isDone() = 0;
    virtual T& current() = 0;
};


#endif //ITERATOR_ITERATOR_H
