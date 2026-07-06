#include "basic.h"
#include "bricks.h"

Bricks gBricks;

extern "C"
{
    void setBricksCount(int rowCount, int lineCount)
    {
        gBricks.rowCount = rowCount;
        gBricks.lineCount = lineCount;
    }

    void setBricksColor(Color color)
    {
        gBricks.color = color;
    }
}

void setBricksSize()
{
    gBricks.width = (int)((getFieldWidth() - 2 * BRICKS_PADDING + BRICKS_SPACE) / gBricks.lineCount) - BRICKS_SPACE;
    gBricks.height = BRICKS_HEIGHT;
}

void setBrickStatus(int number, bool status)
{
    gBricks.brick[number].status = status;
}

bool getBrickStatus(int number)
{
    return gBricks.brick[number].status;
}

int getActiveBricks()
{
    return gBricks.countActiveBricks;
}

int incActiveBricks()
{
    gBricks.countActiveBricks++;
    return gBricks.countActiveBricks;
}

int decActiveBricks()
{
    gBricks.countActiveBricks--;
    return gBricks.countActiveBricks;
}

Rect getBrickRect(int number)
{
    return gBricks.brick[number].rect;
}

extern "C" int getBricksCount()
{
    return gBricks.countAllBricks;
}

extern "C" int isBrickActive(int number)
{
    return getBrickStatus(number) ? 1 : 0;
}

extern "C" int getBrickX(int number)
{
    return gBricks.brick[number].rect.x;
}

extern "C" int getBrickY(int number)
{
    return gBricks.brick[number].rect.y;
}

extern "C" int getBrickWidth(int number)
{
    return gBricks.brick[number].rect.w;
}

extern "C" int getBrickHeight(int number)
{
    return gBricks.brick[number].rect.h;
}

Bricks *initBricks()
{
    delete[] gBricks.brick;
    gBricks.brick = nullptr;

    gBricks.countAllBricks = BRICKS_LINE_COUNT * BRICKS_ROWS;
    gBricks.countActiveBricks = gBricks.countAllBricks;

    setBricksCount(BRICKS_ROWS, BRICKS_LINE_COUNT);
    setBricksSize();
    setBricksColor(BRICKS_COLOR);

    gBricks.brick = new Brick[gBricks.countAllBricks];
    for (int i = 0; i < BRICKS_ROWS; i++)
    {
        for (int j = 0; j < BRICKS_LINE_COUNT; j++)
        {
            Rect r;
            r.x = BRICKS_PADDING + (BRICKS_SPACE + gBricks.width) * j;
            r.y = BRICKS_PADDING + (BRICKS_SPACE + gBricks.height) * i;
            r.w = gBricks.width;
            r.h = gBricks.height;
            gBricks.brick[i * BRICKS_LINE_COUNT + j].status = true;
            gBricks.brick[i * BRICKS_LINE_COUNT + j].rect = r;
        }
    }

    return &gBricks;
}
