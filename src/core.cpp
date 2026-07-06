#include "basic.h"
#include "ball.h"
#include "border.h"
#include "bricks.h"
#include "field.h"
#include "platform.h"
#include "core.h"

Context gContext;

int valueInRange(int value, int min, int max)
{
    return (value >= min) && (value <= max);
}

int objectsOverlap(Rect *A, Rect *B)
{
    int xOverlap =
        valueInRange(A->x, B->x, B->x + B->w) || valueInRange(B->x, A->x, A->x + A->w);
    int yOverlap =
        valueInRange(A->y, B->y, B->y + B->h) || valueInRange(B->y, A->y, A->y + A->h);
    return xOverlap && yOverlap;
}

bool checkObjectMoving(Rect *A, Rect *B)
{
    Rect rBall = {};
    if (objectsOverlap(A, B))
    {
        rBall = getBallRect();
        rBall.x += getBallVelocityX();
        if (objectsOverlap(&rBall, B))
        {
            revBallVelocityX();
        }

        rBall = getBallRect();
        rBall.y += getBallVelocityY();
        if (objectsOverlap(&rBall, B))
        {
            revBallVelocityY();
        }

        A->x = rBall.x + getBallVelocityX();
        A->y = rBall.y + getBallVelocityY();
        return true;
    }
    return false;
}

void moveBall()
{
    Rect rBall = getBallRect();
    rBall.x += getBallVelocityX();
    rBall.y += getBallVelocityY();

    Rect wo = getPlatformRect();
    checkObjectMoving(&rBall, &wo);

    for (int i = 0; i < 4; i++)
    {
        Rect wo = getBorderRect(i);
        if (checkObjectMoving(&rBall, &wo) && getBorderStatus(i))
        {
            decLivesCount();
        }
    }

    int count = BRICKS_LINE_COUNT * BRICKS_ROWS;
    for (int i = 0; i < count; i++)
    {
        Rect wo = getBrickRect(i);
        if (getBrickStatus(i))
        {
            if (checkObjectMoving(&rBall, &wo))
            {
                setBrickStatus(i, false);
                incScoreCount();
                decActiveBricks();
                ;
            }
        }
    }

    setBallRect(rBall);
}

extern "C"
{
    EMSCRIPTEN_KEEPALIVE
    void gameRestart()
    {
        setLivesCount(GAME_LIVES_COUNT);
        initBall();
        initBricks();
        setGameActive(false);
        setScoreCount(0);
    }

    EMSCRIPTEN_KEEPALIVE
    void gameStart()
    {
        setGameActive(true);
    }

    EMSCRIPTEN_KEEPALIVE
    void gameStop()
    {
        setGameActive(false);
    }

    EMSCRIPTEN_KEEPALIVE
    void gameTick()
    {
        if (getGameActive() && getActiveBricks() && getLivesCount())
        {
            moveBall();
        }
    }

    int getLivesCount()
    {
        return gContext.countLives;
    }

    int getScoreCount()
    {
        return gContext.countScore;
    }
}

int decLivesCount()
{
    gContext.countLives--;
    setLivesCount(gContext.countLives);
    return gContext.countLives;
}

void setLivesCount(int lives)
{
    gContext.countLives = lives;
}

int incScoreCount()
{
    gContext.countScore++;
    setScoreCount(gContext.countScore);
    return gContext.countScore;
}

void setScoreCount(int score)
{
    gContext.countScore = score;
}

bool getGameActive()
{
    return gContext.gameActive;
}

void setGameActive(bool status)
{
    gContext.gameActive = status;
}

int main()
{
    initField();
    initPlatform();
    gameRestart();
    initBorders();

    return EXIT_SUCCESS;
}
