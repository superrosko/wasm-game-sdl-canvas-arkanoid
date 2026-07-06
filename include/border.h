struct Border
{
    bool status;
    Rect rect;
};

struct Borders
{
    Border *border;
    Color color;
};

const int BORDER_SIZE = 10;
const Color BORDER_COLOR = {181, 112, 61, 255};

extern "C"
{
    void setBorderColor(Color color);
}

extern "C" int getFieldWidth();
extern "C" int getFieldHeight();

bool getBorderStatus(int number);
Rect getBorderRect(int number);
extern "C" int isBorderActive(int number);
extern "C" int getBorderX(int number);
extern "C" int getBorderY(int number);
extern "C" int getBorderWidth(int number);
extern "C" int getBorderHeight(int number);
Borders *initBorders();
