#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <memory>

class House {
public:
    void setFoundation(const std::string& material) {
        foundation_ = material;
    }

    void addWall(const std::string& material) {
        walls_.push_back(material);
    }

    void setRoof(const std::string& material) {
        roof_ = material;
    }

    void addWindow(const std::string& style) {
        windows_.push_back(style);
    }

    void addDoor(const std::string& style) {
        doors_.push_back(style);
    }

    void setInterior(const std::string& style) {
        interior_ = style;
    }

    void show() const {
        std::cout << "========== House ==========\n";
        std::cout << "Foundation: " << foundation_ << "\n";
        std::cout << "Walls (" << walls_.size() << "): ";
        for (size_t i = 0; i < walls_.size(); ++i) {
            if (i > 0) std::cout << ", ";
            std::cout << walls_[i];
        }
        std::cout << "\nRoof: " << roof_ << "\n";
        std::cout << "Windows (" << windows_.size() << "): ";
        for (size_t i = 0; i < windows_.size(); ++i) {
            if (i > 0) std::cout << ", ";
            std::cout << windows_[i];
        }
        std::cout << "\nDoors (" << doors_.size() << "): ";
        for (size_t i = 0; i < doors_.size(); ++i) {
            if (i > 0) std::cout << ", ";
            std::cout << doors_[i];
        }
        std::cout << "\nInterior: " << interior_ << "\n";
        std::cout << "============================\n";
    }

private:
    std::string foundation_ = "none";
    std::vector<std::string> walls_;
    std::string roof_ = "none";
    std::vector<std::string> windows_;
    std::vector<std::string> doors_;
    std::string interior_ = "none";
};
