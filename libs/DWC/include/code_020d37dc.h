#pragma once

#include "types.h"
#include "code_020d2664.h"
#include "code_020d2f00.h"

// The packet that the parent of a session sends to its children.
struct ParentPacket {
    /* 0 */ u8 mKind;
    /* 1 */ u8 mIsSplit;
    /* 2 */ u8 mAidBitmapHigh;
    /* 3 */ u8 mAidBitmapLow;
    /* 4 */ u8 mSize;
    /* 5 */ u8 mData[0xbb];
};

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov027_020d37dc(void);
void func_ov027_020d3804(void);
void func_ov027_020d3940(void);
void func_ov027_020d39a0(void);
s32 func_ov027_020d39d8(void);
void func_ov027_020d3ae0(void);
s32 func_ov027_020d3c00(s32 a0);
void func_ov027_020d3cf4(void);
void func_ov027_020d3f28(void);
void func_ov027_020d4070(s32 a0, u8 *a1, s32 a2);
void func_ov027_020d425c(s32 a0, u8 *a1, s32 a2);
void func_ov027_020d42ac(s32 a0, u8 *a1, s32 a2);
void func_ov027_020d43fc(s32 a0);
void func_ov027_020d441c(s32 a0);
void func_ov027_020d443c(void);
s32 func_ov027_020d4650(u8 *a0, s32 a1);
s32 func_ov027_020d4738(u8 *a0);

#ifdef __cplusplus
}
#endif
