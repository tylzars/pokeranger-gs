#include "fx_vec.h"

// Scales a vector to length 1.0 using the divider and square root coprocessors.
void VEC_Normalize(const Vec3 *src, Vec3 *dst) {
    fx64 squared = (fx64) src->x * src->x;
    fx64 scale;
    s32 root;
    squared += (fx64) src->y * src->y;
    squared += (fx64) src->z * src->z;
    REG_DIVCNT = DIVCNT_MODE_64_64;
    REG_DIV_NUMER = 0x1000000LL << 32;
    REG_DIV_DENOM = squared;
    REG_SQRTCNT = SQRTCNT_MODE_64;
    REG_SQRT_PARAM = squared << 2;
    while (REG_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    root = REG_SQRT_RESULT;
    while (REG_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    scale = REG_DIV_RESULT * root;
    dst->x = (fx32) ((scale * src->x + (0x1000LL << 32)) >> 45);
    dst->y = (fx32) ((scale * src->y + (0x1000LL << 32)) >> 45);
    dst->z = (fx32) ((scale * src->z + (0x1000LL << 32)) >> 45);
}
