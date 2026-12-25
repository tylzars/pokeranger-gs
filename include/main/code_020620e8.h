#pragma once

#include "types.h"
#include "main/code_02022000.h"
#include "mi_memory.h"

struct Unk02004360;
struct Unk02062414Z;
struct Unk02062474Z;
struct Unk020624bcZ;
struct Unk020624d0Z;
struct Unk0206250cZ;
struct Unk02062524Z;
struct Unk02062540Z;
struct Unk020626e8Z;
struct Unk020628b4;
struct Unk020628c4;
struct Unk02062c5cZ;
struct Unk02062d28B;
struct Unk02062d28C;
class CMultiPlayQuestSelectMemberScene;

struct Unk02062414Z {
    /* 0000 */ s32 pad_00[2283];
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
};

struct Unk02062474Z {
    /* 0000 */ s32 pad_00[2279];
    /* 239c */ UnkStruct_020b617c *mUnk_239c;
};

struct Unk020624bcZ {
    /* 0000 */ s32 pad_00[2279];
    /* 239c */ UnkStruct_020b617c *mUnk_239c;
};

struct Unk020624d0Z {
    /* 0000 */ s32 pad_00[2279];
    /* 239c */ UnkStruct_020b617c *mUnk_239c;
};

struct Unk0206250cZ {
    /* 0000 */ s32 pad_00[2279];
    /* 239c */ UnkStruct_020b617c *mUnk_239c;
};

struct Unk02062524Z {
    /* 0000 */ s32 pad_00[2280];
    /* 23a0 */ s32 mUnk_23a0;
};

struct Unk02062540Z {
    /* 0000 */ s32 pad_00[2282];
    /* 23a8 */ s32 mUnk_23a8;
};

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

void func_02062400(CMultiPlayQuestSelectMemberScene *a0, s32 a1, s32 a2, s32 a3);
void func_02062414(struct Unk02062414Z *a0);
void func_02062474(struct Unk02062474Z *a0, s32 a1, s32 a2);
s32 func_020624bc(struct Unk020624bcZ *a0, s32 a1);
void func_020624d0(struct Unk020624d0Z *a0, s32 a1);
void func_020624f8(struct Unk020624bcZ *a0, s32 a1);
void func_0206250c(struct Unk0206250cZ *a0, s32 a1);
s32 func_02062524(struct Unk02062524Z *a0);
s32 func_02062540(struct Unk02062540Z *a0);
s32 func_020626d0(void *a0);
void func_020626e8(struct Unk020626e8Z *a0, s32 a1);
struct Unk02062658Z;
void func_02062658(struct Unk02062658Z *a0);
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
