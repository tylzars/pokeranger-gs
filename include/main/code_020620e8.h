#pragma once

#include "types.h"
#include "main/code_02022000.h"
#include "mi_memory.h"

class CMultiPlayMenuScene;
struct Unk02004360;
struct Unk020626e8Z;
struct Unk020628b4;
struct Unk020628c4;
struct Unk02062c5cZ;
struct Unk02062d28B;
struct Unk02062d28C;
class CMultiPlayMenuScene;

struct Unk020626e8Z {
    /* 0000 */ s32 pad_00[2287];
    /* 23bc */ s32 mUnk_23bc;
};

struct Unk020628c4 {
    /* 0000 */ u8 pad_00[0x4004];
    /* 4004 */ struct Unk02004360 *mUnk_4004;
};

struct Unk02062d28C {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk02062d28B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02062d28C mUnk_10;
};

struct Unkov004_02281cccC {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov004_02281cccB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov004_02281cccC mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020628b4 {
    Unk020628b4();
    ~Unk020628b4();
    /* 0000 */ u32 mUnk_00;
    /* 0004 */ struct Unk02062d28B mUnk_04;
    /* 0015 */ u8 pad_15[0xb];
    /* 0020 */ struct Unkov004_02281cccB mUnk_20;
    /* 0034 */ u8 pad_34[0x3fcc];
    /* 4000 */ u16 mUnk_4000;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ struct Unk02004360 *mUnk_4004;
};

extern Unk020628b4 data_020bd52c;

struct Unk02062c5cZ {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[7];
};

extern u8 data_020a9304[];
extern u8 data_020a9308[];
extern u8 data_020a931c[];
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

void func_02062400(CMultiPlayMenuScene *a0, s32 a1, s32 a2, s32 a3);
void func_020624d0(CMultiPlayMenuScene *a0, s32 a1);
s32 func_02062524(CMultiPlayMenuScene *a0);
s32 func_02062540(CMultiPlayMenuScene *a0);
void func_02062658(CMultiPlayMenuScene *a0);
s32 func_02062760(s32 a0);
s32 func_02062810(s32 a0);
s32 func_02062858(s32 a0);
void func_02062904(struct Unk020628b4 *a0);
void func_0206297c(struct Unk020628b4 *a0);
void func_020629b8(struct Unk020628b4 *a0);
s32 func_020629c8(struct Unk020628b4 *a0, s32 a1);
s32 func_02062a58(struct Unk020628b4 *a0, s32 a1);
s32 func_02062b04(struct Unk020628b4 *a0, s32 a1);
s32 func_02062b88(struct Unk020628b4 *a0, s32 a1);
s32 func_02062c5c(s32 a0, s32 a1, void *a2);
