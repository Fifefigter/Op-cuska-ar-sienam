#include "vendor/raylib/raylib.h"
#include <cmath>
#include "player.hpp"

int main()
{
    InitWindow(960, 600, "MyGame");
    SetTargetFPS(60);
    Player player(80.0f, 80.0f);
    player.SetSpeed(300.0f);
    Player player2(100.0f, 100.0f);
    player2.SetSpeed(200.0f);

    while (!WindowShouldClose())
    {
        player.Update(GetFrameTime());
        player2.Update(GetFrameTime());
        BeginDrawing();
        ClearBackground(Color{24, 28, 38, 255});
        player.Draw();
        player2.Draw();
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
