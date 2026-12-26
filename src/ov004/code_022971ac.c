#include "registers.h"
#include "ov004/code_022971ac.h"
#include "code_0206891c.h"
#include "code_020792f0.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_020680f0.h"
#include "code_020687f4.h"

void SetPosition(u16 positionX, u16 positionY, u16 *output) {
    *output = positionX;
    output[1] = positionY;
}

void SetRectCorners(s32 left, s32 top, s32 right, s32 bottom, u16 *corners) {
    *corners = left;
    corners[1] = top;
    corners[2] = right;
    corners[3] = bottom;
}

void ComputeRectFromOriginAndSize(const u16 *origin, const u16 *size, Rect *rect) {
    rect->mX = *origin;
    rect->mY = origin[1];
    rect->mRight = *origin + *size;
    rect->mBottom = origin[1] + size[1];
}
