#pragma once

#include "types.h"

struct HashContext;

typedef struct HashContext {
    /* 00 */ u32 mHashWords;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mBitCountLow;
    /* 14 */ s32 mBitCountHigh;
    /* 18 */ u8 mBuffer[0x40];
} HashContext;

#ifdef __cplusplus
extern "C" {
#endif

extern const u32 gReversedSubstitutionTable[];
extern const u32 gTransformTableByte3[];
extern const u32 gTransformTableByte2[];
extern const u32 gTransformTableByte1[];
extern const u32 gTransformTableByte0[];
extern u8 gHashPadding[];

void TransformBlock(const u32 *a0, s32 a1, const u8 *a2, u8 *a3);
void TransformBlockReversed(const u32 *a0, s32 a1, const u8 *a2, u8 *a3);
void ResetHashContext(struct HashContext *a0);
void AddBytesToHash(struct HashContext *a0, u8 *a1, u32 a2);
void FinishHash(u8 *a0, struct HashContext *a1);

#ifdef __cplusplus
}
#endif
