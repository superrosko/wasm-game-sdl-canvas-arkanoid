#include "basic.h"
#include "field.h"

Field gField;

extern "C"
{
    void setFieldSize(int width, int height)
    {
        gField.width = width;
        gField.height = height;
    }

    void setFieldColor(Color color)
    {
        gField.color = color;
    }
}

extern "C" int getFieldWidth()
{
    return gField.width;
}

extern "C" int getFieldHeight()
{
    return gField.height;
}

Field *initField()
{
    setFieldSize(FIELD_WIDTH, FIELD_HEIGHT);
    setFieldColor(FIELD_COLOR);
    return &gField;
}
