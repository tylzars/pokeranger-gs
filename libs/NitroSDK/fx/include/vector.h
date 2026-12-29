#pragma once

#include "System/types.h"
#include "System/registers.h"

// Three rows of three words.
typedef struct MtxFx33 {
    union {
        /* 00 */ Vec3 mRows[3];
        /* 00 */ s32 mElements[9];
    };
} MtxFx33;

#ifdef __cplusplus
extern "C" {
#endif

void MTX_MultVec33(const Vec3 *vec, const MtxFx33 *mtx, Vec3 *dst);

void VEC_MultAdd(s32 scale, const Vec3 *vector, const Vec3 *base, Vec3 *result);
s32 VEC_Distance(const Vec3 *firstVec, const Vec3 *secondVec);

#ifdef __cplusplus
}
#endif
