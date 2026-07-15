#pragma once

template<typename T>
class Iterator {
public:
    virtual void first() = 0;
    virtual void next() = 0;
    [[nodiscard]] virtual bool isDone() const = 0;
    virtual T& current() = 0;
    virtual ~Iterator() = default;
};
