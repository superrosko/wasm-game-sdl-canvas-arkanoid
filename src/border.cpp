#include "basic.h"
#include "border.h"

Borders gBorders;

extern "C"
{
    void setBorderColor(Color color)
    {
        gBorders.color = color;
    }
}

bool getBorderStatus(int number)
{
    return gBorders.border[number].status;
}

Rect getBorderRect(int number)
{
    return gBorders.border[number].rect;
}

extern "C" int isBorderActive(int number)
{
    return getBorderStatus(number) ? 1 : 0;
}

extern "C" int getBorderX(int number)
{
    return gBorders.border[number].rect.x;
}

extern "C" int getBorderY(int number)
{
    return gBorders.border[number].rect.y;
}

extern "C" int getBorderWidth(int number)
{
    return gBorders.border[number].rect.w;
}

extern "C" int getBorderHeight(int number)
{
    return gBorders.border[number].rect.h;
}

Borders *initBorders()
{
    setBorderColor(BORDER_COLOR);
    int fieldSizeW = getFieldWidth();
    int fieldSizeH = getFieldHeight();

    gBorders.border = new Border[4];
    gBorders.border[0].rect = {0, 0, BORDER_SIZE, fieldSizeH};
    gBorders.border[1].rect = {fieldSizeW - BORDER_SIZE, 0, BORDER_SIZE, fieldSizeH};
    gBorders.border[2].rect = {0, 0, fieldSizeW, BORDER_SIZE};
    gBorders.border[3].rect = {0, fieldSizeH - BORDER_SIZE, fieldSizeW, BORDER_SIZE};

    gBorders.border[0].status = false;
    gBorders.border[1].status = false;
    gBorders.border[2].status = false;
    gBorders.border[3].status = true;

    return &gBorders;
}
