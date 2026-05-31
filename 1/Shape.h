#pragma once
#include "raylib.h"
#include <iostream>

// Базовый абстрактный класс
class Shape {
public:
    virtual ~Shape() = default;

    // Виртуальный метод рисования
    virtual void draw() const = 0;
};

// Отрезок
class Line : public Shape {
    Vector2 p1;
    Vector2 p2;
    Color color;
public:
    Line(float x1, float y1, float x2, float y2, Color color = RED)
        : p1{ x1, y1 }, p2{ x2, y2 }, color(color) {}

    void draw() const override {
        DrawLineV(p1, p2, color);
    }
};

// Прямоугольник
class RectangleShape : public Shape {
    Rectangle rect;
    Color color;
public:
    RectangleShape(float x, float y, float width, float height, Color color = BLUE)
        : rect{ x, y, width, height }, color(color) {}

    void draw() const override {
        DrawRectangleRec(rect, color);
    }
};

// Эллипс
class Ellipse : public Shape {
    Vector2 center;
    float radiusX;
    float radiusY;
    Color color;
public:
    Ellipse(float x, float y, float rx, float ry, Color color = GREEN)
        : center{ x, y }, radiusX(rx), radiusY(ry), color(color) {}

    void draw() const override {
        // старая сигнатура: DrawEllipseV(Vector2 center, float radiusH, float radiusV, Color color);
        DrawEllipseV(center, radiusX, radiusY, color);
    }
};

// Окружность
class Circle : public Shape {
    Vector2 center;
    float radius;
    Color color;
public:
    Circle(float x, float y, float radius, Color color = YELLOW)
        : center{ x, y }, radius(radius), color(color) {}

    void draw() const override {
        DrawCircleV(center, radius, color);
    }
};

// Треугольник
class Triangle : public Shape {
    Vector2 p1, p2, p3;
    Color color;
public:
    Triangle(float x1, float y1,
             float x2, float y2,
             float x3, float y3,
             Color color = ORANGE)
        : p1{ x1, y1 }, p2{ x2, y2 }, p3{ x3, y3 }, color(color) {}

    void draw() const override {
        DrawTriangle(p1, p2, p3, color);
    }
};

// Квадрат
class Square : public Shape {
    Vector2 pos;
    float side;
    Color color;
public:
    Square(float x, float y, float side, Color color = PURPLE)
        : pos{ x, y }, side(side), color(color) {}

    void draw() const override {
        DrawRectangleV(pos, { side, side }, color);
    }
};