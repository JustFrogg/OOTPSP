#pragma once
#include "Shape.h"
#include <vector>
#include <memory>

class ShapeList {
    std::vector<std::shared_ptr<Shape>> shapes;
public:
    void add(const std::shared_ptr<Shape>& shape) {
        shapes.push_back(shape);
    }

    void drawAll() const {
        for (const auto& shape : shapes) {
            shape->draw(); // полиморфизм
        }
    }
};