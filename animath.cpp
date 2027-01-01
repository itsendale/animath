
#include <iostream>
#include <cairo/cairo.h>

class Canvas {
private:
    int width;
    int height;

    cairo_surface_t* surface;
    cairo_t* context;

public:
    Canvas(int w, int h) {
        width = w;
        height = h;

        surface = cairo_image_surface_create(
            CAIRO_FORMAT_ARGB32,
            width,
            height
        );

        context = cairo_create(surface);
    }

    void setBackground(double r, double g, double b) {
        cairo_set_source_rgb(context, r, g, b);
        cairo_paint(context);
    }

    void drawCircle(double x, double y, double radius) {
        cairo_arc(
            context,
            x,
            y,
            radius,
            0,
            2 * 3.141592653589793
        );

        cairo_set_source_rgb(context, 1, 1, 1);
        cairo_fill(context);
    }

    void save(const char* filename) {
        cairo_surface_write_to_png(surface, filename);
    }

    ~Canvas() {
        cairo_destroy(context);
        cairo_surface_destroy(surface);
    }
};

int main() {
    std::cout << "Welcome to Animath!\n";

    Canvas canvas(1280, 720);

    canvas.setBackground(0, 0, 0);

    canvas.drawCircle(640, 360, 100);

    canvas.save("output.png");

    std::cout << "Image rendered successfully!\n";

    return 0;
}
