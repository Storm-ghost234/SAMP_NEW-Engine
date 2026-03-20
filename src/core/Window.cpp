#include "raylib.h"
#include "../../include/Engine.h"

namespace SAMP_NEW {

        // Налаштування вікна
        void Engine::StartWindow() {
        const int screenWidth = 800;
        const int screenHeight = 450;
        
        InitWindow(screenWidth, screenHeight, "SAMP 2.0 - Двигун працює!");

        SetTargetFPS(60); 

        while (!WindowShouldClose()) {
            // Початок малювання
            BeginDrawing();

                ClearBackground(RAYWHITE); // Чистий фон

                DrawText("Hi Roma! To Window", 190, 200, 20, MAROON);
                DrawFPS(10, 10); 

            EndDrawing();
        
        }
        CloseWindow();
    }
}