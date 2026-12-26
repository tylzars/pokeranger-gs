#pragma once

#include "types.h"

struct Unk0207e9c4B;

struct Unk0207e9c4;

struct Unk0207e9c4 {
    /* 00 */ s32 mDigestLength;
    /* 04 */ s32 mBlockLength;
    /* 08 */ void *mContext;
    /* 0c */ void *mDigestBuffer;
    /* 10 */ void (*mReset)(void *context);
    /* 14 */ void (*mSetSource)(void *context, const void *input, s32 length);
    /* 18 */ void (*mGetDigest)(void *context, void *digest);
};

struct Unk0207e9c4B {
    /* 0 */ struct Unk0207e9c4 mDigestLength;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_0207e9c4(void *a0, const void *a1, s32 a2, const u8 *a3, s32 a4, struct Unk0207e9c4B *a5);

#ifdef __cplusplus
}
#endif
