#include "raylib.h"
#include "ShapeList.h"

int main() {
    const int screenWidth  = 800;
    const int screenHeight = 600;

    InitWindow(screenWidth, screenHeight, "OOP Shapes with raylib");
    SetTargetFPS(60);

    ShapeList list;

    // Статическая инициализация списка фигур
    list.add(std::make_shared<Line>(50, 50, 200, 100));
    list.add(std::make_shared<RectangleShape>(250, 50, 150, 80));
    list.add(std::make_shared<Ellipse>(500, 90, 60, 30));
    list.add(std::make_shared<Circle>(150, 250, 50));
    list.add(std::make_shared<Triangle>(350, 200, 450, 200, 400, 300));
    list.add(std::make_shared<Square>(550, 220, 80));

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE);

        DrawText("OOP: inheritance + polymorphism (raylib)", 10, 10, 20, DARKGRAY);

        list.drawAll();  // рисуем все фигуры

        EndDrawing();
    }

    CloseWindow();
    return 0;
}