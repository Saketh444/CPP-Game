#include "helpers.h"

Rectangle getTextureAtlas(int x, int y, int cellSizePixelsX, int cellSizePixelsY)
{
    return Rectangle{ (float)x * cellSizePixelsX, (float)y * cellSizePixelsX ,
        (float)cellSizePixelsX, (float)cellSizePixelsY };
}
