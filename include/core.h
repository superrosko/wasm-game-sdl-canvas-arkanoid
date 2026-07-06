struct Context
{
    int countLives;
    int countScore;
    int gameActive;
};

const int GAME_LIVES_COUNT = 5;

extern "C"
{
    EMSCRIPTEN_KEEPALIVE
    void gameRestart();

    EMSCRIPTEN_KEEPALIVE
    void gameStart();

    EMSCRIPTEN_KEEPALIVE
    void gameStop();

    EMSCRIPTEN_KEEPALIVE
    void gameTick();

    int getLivesCount();

    int getScoreCount();
}

int valueInRange(int value, int min, int max);
int objectsOverlap(Rect *A, Rect *B);
bool checkObjectMoving(Rect *A, Rect *B);
void moveBall();
int decLivesCount();
void setLivesCount(int lives);
int incScoreCount();
void setScoreCount(int score);
bool getGameActive();
void setGameActive(bool status);
