//
// Created by hygge on 6/23/26.
//

#ifndef BUILDER_HOUSE_H
#define BUILDER_HOUSE_H

#include <string>
#include <vector>

class House
{
public:
    void addWindow(std::string window)
    {
        windows_.emplace_back(std::move(window));
    }

    void addDoors(std::string door)
    {
        doors_.emplace_back(std::move(door));
    }

    void setFoundation(std::string foundation)
    {
        foundation_ = std::move(foundation);
    }

private:
    std::string foundation_;
    std::vector<std::string> windows_;
    std::vector<std::string> doors_;
};


#endif //BUILDER_HOUSE_H
