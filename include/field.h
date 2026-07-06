struct Field
{
    int width;
    int height;
    Color color;
};

const int FIELD_WIDTH = 420;
const int FIELD_HEIGHT = 600;
const Color FIELD_COLOR = {1, 41, 95, 255};

extern "C"
{
    void setFieldSize(int width, int height);

    void setFieldColor(Color color);
}

extern "C" int getFieldWidth();
extern "C" int getFieldHeight();
Field *initField();
