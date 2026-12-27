#include "types.h"
#include "code_02070df0.h"
#include "code_02070dfc.h"

#pragma thumb on
void *MTX_Rot22_(void *matrix, s32 sinValue, s32 cosValue) {
    ((s32 *) matrix)[0] = cosValue;
    ((s32 *) matrix)[1] = sinValue;
    ((s32 *) matrix)[2] = -sinValue;
    ((s32 *) matrix)[3] = cosValue;
    return matrix;
}
#pragma thumb off
