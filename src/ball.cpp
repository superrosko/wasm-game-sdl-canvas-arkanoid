#include "basic.h"
#include "ball.h"

Ball gBall;

extern "C"
{
    void setBallSize(int width, int height)
    {
        gBall.rect.w = width;
        gBall.rect.h = height;
    }

    void setBallPosition(int x, int y)
    {
        gBall.rect.x = getBallVerifiedPoint(getFieldWidth(), gBall.rect.w, x);
        gBall.rect.y = getBallVerifiedPoint(getFieldHeight(), gBall.rect.h, y);
    }

    void setBallColor(Color color)
    {
        gBall.color = color;
    }

    void setRndBallPosition()
    {
        srand(time(NULL));
        int x = rand() % (getFieldWidth() - BALL_SPAWN_LINE_WPADDING) + BALL_SPAWN_LINE_WPADDING / 2;
        int y = rand() % BALL_SPAWN_LINE + getFieldHeight() / 2 - gBall.rect.h;
        setBallPosition(x, y);
    }

    void setBallVelocity(int velocityX, int velocityY)
    {
        gBall.velocityX = velocityX;
        gBall.velocityY = velocityY;
    }
}

int getBallVerifiedPoint(int sizeField, int sizeBall, int point)
{
    if (sizeField < (point + sizeBall))
    {
        return sizeField - sizeBall;
    }
    if (point < 0)
    {
        return 0;
    }
    return point;
}

int getBallVelocityX()
{
    return gBall.velocityX;
}

int revBallVelocityX()
{
    return gBall.velocityX *= -1;
}

int getBallVelocityY()
{
    return gBall.velocityY;
}

int revBallVelocityY()
{
    return gBall.velocityY *= -1;
}

void setBallRect(Rect rect)
{
    gBall.rect = rect;
}

Rect getBallRect()
{
    return gBall.rect;
}

extern "C" int getBallX()
{
    return gBall.rect.x;
}

extern "C" int getBallY()
{
    return gBall.rect.y;
}

extern "C" int getBallWidth()
{
    return gBall.rect.w;
}

extern "C" int getBallHeight()
{
    return gBall.rect.h;
}

Ball *initBall()
{
    setBallVelocity(BALL_VELOCITY_X, BALL_VELOCITY_Y);
    setBallSize(BALL_WIDTH, BALL_HEIGHT);
    setBallColor(BALL_COLOR);
    setRndBallPosition();
    return &gBall;
}
