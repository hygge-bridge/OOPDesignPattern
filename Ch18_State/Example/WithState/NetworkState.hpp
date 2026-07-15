#pragma once

#include <iostream>
#include <string>

class NetworkProcessor;

class NetworkState {
public:
    virtual ~NetworkState() = default;

    virtual void operation1(NetworkProcessor& ctx) = 0;
    virtual void operation2(NetworkProcessor& ctx) = 0;
    virtual void operation3(NetworkProcessor& ctx) = 0;

    virtual std::string name() const = 0;
};
