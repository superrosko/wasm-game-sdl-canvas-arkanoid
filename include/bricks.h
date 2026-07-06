struct Brick
{
    bool status;
    Rect rect;
};

struct Bricks
{
    int rowCount;
    int lineCount;
    int width;
    int height;
    int countAllBricks;
    int countActiveBricks;
    Brick *brick;
    Color color;
};

const int BRICKS_LINE_COUNT = 6;
const int BRICKS_ROWS = 10;
const int BRICKS_PADDING = 30;
const int BRICKS_SPACE = 12;
const int BRICKS_HEIGHT = 10;
const Color BRICKS_COLOR = {255, 179, 15, 255};

extern "C"
{
    void setBricksCount(int rowCount, int lineCount);

    void setBricksColor(Color color);
}

extern "C" int getFieldWidth();
extern "C" int getFieldHeight();

void setBricksSize();
void setBrickStatus(int number, bool status);
bool getBrickStatus(int number);
int getActiveBricks();
int incActiveBricks();
int decActiveBricks();
Rect getBrickRect(int number);
extern "C" int getBricksCount();
extern "C" int isBrickActive(int number);
extern "C" int getBrickX(int number);
extern "C" int getBrickY(int number);
extern "C" int getBrickWidth(int number);
extern "C" int getBrickHeight(int number);
Bricks *initBricks();
