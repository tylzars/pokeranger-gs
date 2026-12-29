#include "matrix_2x2_basic.h"

#pragma thumb on
void *MTX_Rot22_(void *matrix, s32 sinValue, s32 cosValue) {
    ((s32 *) matrix)[0] = cosValue;
    ((s32 *) matrix)[1] = sinValue;
    ((s32 *) matrix)[2] = -sinValue;
    ((s32 *) matrix)[3] = cosValue;
    return matrix;
}
#pragma thumb off
