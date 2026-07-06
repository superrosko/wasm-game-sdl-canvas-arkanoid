struct Platform
{
    Rect rect;
    Color color;
};

const int PLATFORM_TOP_LINE = 50;
const int PLATFORM_WIDTH = 100;
const int PLATFORM_HEIGHT = 10;
const Color PLATFORM_COLOR = {150, 150, 150, 255};

extern "C"
{
    void setPlatformSize(int width, int height);

    EMSCRIPTEN_KEEPALIVE
    void setPlatformPosition(int x, int y, bool fixX, bool fixY);

    void setPlatformColor(Color color);
}

extern "C" int getFieldWidth();
extern "C" int getFieldHeight();

int getPlatformVerifiedPoint(int sizeField, int sizePlatform, int point);
Rect getPlatformRect();
extern "C" int getPlatformX();
extern "C" int getPlatformY();
extern "C" int getPlatformWidth();
extern "C" int getPlatformHeight();
Platform *initPlatform();
