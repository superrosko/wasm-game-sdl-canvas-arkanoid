#include <cstdlib>
#include <time.h>
#ifdef __EMSCRIPTEN__
#include <emscripten/emscripten.h>
#endif

struct Color
{
    int r;
    int g;
    int b;
    int a;
};

struct Rect
{
    int x;
    int y;
    int w;
    int h;
};
