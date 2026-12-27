#include "raylib.h"

int main() {
    const int width = 1280;
    const int height = 720;

   
    Image canvas = GenImageColor(width, height, BLACK);

    
    ImageDrawCircle(
        &canvas,
        width / 2,
        height / 2,
        100,
        WHITE
    );


    ExportImage(canvas, "output.png");

   
    UnloadImage(canvas);

    return 0;
}