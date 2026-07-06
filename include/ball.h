struct Ball
{
    int velocityX;
    int velocityY;
    Rect rect;
    Color color;
};

const int BALL_SPAWN_LINE_WPADDING = 20;
const int BALL_SPAWN_LINE = 40;
const int BALL_WIDTH = 10;
const int BALL_HEIGHT = 10;
const int BALL_VELOCITY_X = 5;
const int BALL_VELOCITY_Y = 5;
const Color BALL_COLOR = {253, 21, 27, 255};

extern "C"
{
    void setBallSize(int width, int height);

    void setBallPosition(int x, int y);

    void setBallColor(Color color);

    void setRndBallPosition();

    void setBallVelocity(int velocityX, int velocityY);
}

extern "C" int getFieldWidth();
extern "C" int getFieldHeight();

int getBallVerifiedPoint(int sizeField, int sizeBall, int point);
int getBallVelocityX();
int revBallVelocityX();
int getBallVelocityY();
int revBallVelocityY();
void setBallRect(Rect rect);
Rect getBallRect();
extern "C" int getBallX();
extern "C" int getBallY();
extern "C" int getBallWidth();
extern "C" int getBallHeight();
Ball *initBall();
