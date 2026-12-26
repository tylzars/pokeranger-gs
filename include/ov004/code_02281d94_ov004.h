#pragma once

#include "ov004/child_wait_session_object.h"
#include "ov004/code_0208b094.h"
#include "types.h"
#include "code_02087454.h"

struct Unkov004_02293480B;
struct Unkov004_02294d34;
struct Unkov004_022958c4;
struct Unkov004_02297f74;
struct Unkov004_02274d3cTF;
struct Unkov004_022f19d0;
struct Unkov004_022f1aa0;

typedef struct Unkov004_02293480B {
    /* 00 */ MBUserInfo mUnk_00;
    /* 16 */ u8 mUnk_16[0x6];
    /* 1c */ u16 mUnk_1c;
} Unkov004_02293480B;

typedef struct Unkov004_02294d34 {
    /* 00 */ u8 pad_00[0x48];
    /* 48 */ u16 mUnk_48;
} Unkov004_02294d34;

typedef struct Unkov004_022958c4 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x42];
} Unkov004_022958c4;

typedef struct Unkov004_022f1aa0 {
    /* 00000 */ u16 mUnk_00;
    /* 00002 */ u16 mUnk_02;
    /* 00004 */ u16 mUnk_04;
    /* 00006 */ u16 mUnk_06;
    /* 00008 */ u16 mUnk_08;
    /* 0000a */ u16 mUnk_0a;
    /* 0000c */ u16 mUnk_0c;
    /* 0000e */ struct Unkov004_02293480B mUnk_0e[1];
    /* 0002c */ SegmentBuffer mUnk_2c;
    /* 00288 */ u8 pad_288[0xfdb8];
    /* 10040 */ u8 mUnk_10040[0xb100];
    /* 1b140 */ u8 *mUnk_1b140;
    /* 1b144 */ SegmentBuffer *mUnk_1b144;
    /* 1b148 */ u8 pad_1b148[0x18];
    /* 1b160 */ struct Unkov004_02274d3cTF mUnk_1b160;
} Unkov004_022f1aa0;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022f19d0 {
    /* 00000 */ u8 pad_00[0x100];
    /* 00100 */ struct Unkov004_022958c4 mUnk_100[1];
    /* 00144 */ u16 mUnk_144;
    /* 00146 */ u8 pad_146[0xba];
    /* 00200 */ u16 mUnk_200;
    /* 00202 */ u16 mUnk_202;
    /* 00204 */ u32 mUnk_204;
    /* 00208 */ s32 mUnk_208[254];
    /* 00600 */ struct Unkov004_02294d34 mUnk_600;
    /* 0064a */ u16 mUnk_64a;
    /* 0064c */ u8 mUnk_64c[0x404];
    /* 00a50 */ u8 mUnk_a50[0x40];
    /* 00a90 */ u8 mUnk_a90;
    /* 00a91 */ u8 mUnk_a91;
    /* 00a92 */ u8 mUnk_a92;
    /* 00a93 */ u8 mUnk_a93;
    /* 00a94 */ s32 mUnk_a94;
    /* 00a98 */ u32 mUnk_a98;
    /* 00a9c */ s32 mUnk_a9c;
    /* 00aa0 */ s32 mUnk_aa0;
    /* 00aa4 */ s32 mUnk_aa4;
    /* 00aa8 */ u8 pad_aa8[0x4];
    /* 00aac */ u8 mUnk_aac;
    /* 00aad */ u8 pad_aad[0x3];
    /* 00ab0 */ struct Unkov004_022f19d0 *mUnk_ab0;
    /* 00ab4 */ s32 mUnk_ab4;
    /* 00ab8 */ s32 mUnk_ab8;
    /* 00abc */ s32 mUnk_abc;
    /* 00ac0 */ s32 mUnk_ac0;
    /* 00ac4 */ s32 mUnk_ac4;
    /* 00ac8 */ s32 mUnk_ac8;
    /* 00acc */ u8 mUnk_acc;
    /* 00acd */ u8 pad_acd[0x33];
    /* 00b00 */ struct Unkov004_022f1aa0 mUnk_b00;
    /* 1da80 */ u8 pad_1da80[0x818];
    /* 1e298 */ s32 (*mUnk_1e298)(...);
    /* 1e29c */ struct Unkov004_02297f74 *mUnk_1e29c;
    /* 1e2a0 */ u8 mUnk_1e2a0;
    /* 1e2a1 */ u8 mUnk_1e2a1;
} Unkov004_022f19d0;

extern ChildWaitSession *gChildWaitSession;

void func_ov004_02281d94(void (*a0)(s32));

#ifdef __cplusplus
}
#endif
