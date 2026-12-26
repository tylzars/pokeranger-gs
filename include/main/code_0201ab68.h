#pragma once

#include "types.h"

class UnkStruct_02016094;
struct Unk0201b624Y;
struct Unk0201b328Y;
struct Unk0201b7f8Y;
struct Unk02016fb8X;
struct Unk0201a5f8;
struct Unk0201ad20;
struct Unk0201ad8c;
struct Unk0201adb4B;
struct Unk0201b034;
struct Unk0201b19cY;
struct Unk0201b19cZ;
struct Unk0201b470;
struct Unk0201b5a8;
struct UnkStruct_0200ab40;
class CMenuExtObj;

struct Unk0201adb4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x2c];
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ struct Unk0201adb4B *mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

class UnkStruct_0201ac14 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual s32 func_v3(s32 a1, s32 a2, s32 a3, s32 a4, void *a5, s32 a6);
    virtual void func_v4(s32 a1, s32 a2, s32 a3, s32 a4, void *a5, s32 a6, s32 a7);
    virtual s8 *func_v5(s32 a1, void *a2, s32 a3);
    virtual void func_v6();
    virtual void func_v7(s32 a1, s32 a2);
    virtual void func_v8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v9();
    virtual void func_v10(s32 a1);
    virtual void func_v11(s32 a1, s32 a2);
};

struct Unk0201b440 {
    Unk0201b440();
    ~Unk0201b440();

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unk0201ad8c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x2c];
    /* 40 */ s32 mUnk_40;
};

struct Unk0201b034 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unk0201b19cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x1c];
    /* 20 */ u8 mUnk_20[0x1c];
    /* 3c */ u8 mUnk_3c[0x1c];
};

struct Unk0201b19cY {
    /* 000 */ struct Unk0201b19cZ mUnk_00[4];
    /* 160 */ s32 mUnk_160[4];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
};

struct Unk0201b470 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

#ifdef __cplusplus
extern "C" {
#endif
void DC_StoreAll(void);
#ifdef __cplusplus
}
#endif

void func_0201ab94(struct Unk0201ad20 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_0201ac14(struct Unk0201ad20 *a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_0201acb0(struct Unk0201ad20 *a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s8 *func_0201acf4(struct Unk0201ad20 *a0, void *a1, s32 a2);
void func_0201ad20(struct Unk0201ad20 *a0, s32 a1);
void func_0201ad44(struct Unk0201ad20 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
struct Unk0201ad8c *func_0201ad8c(struct Unk0201ad8c *a0, s32 a1);
void func_0201ad9c(struct Unk0201ad20 *a0, s32 a1, s32 a2);
void func_0201adb4(struct Unk0201ad20 *a0, struct Unk0201adb4B *a1, s32 a2, s32 a3, s32 a4);
void func_0201b014(struct Unk0201a5f8 *a0, struct UnkStruct_0200ab40 *a1, s32 a2);
void func_0201b034(struct Unk0201b034 *a0, s32 a1);
void func_0201b03c(struct Unk02016fb8X *a0, s32 a1, s32 a2);
void func_0201b048(struct Unk02016fb8X *a0);
void func_0201b054(struct Unk02016fb8X *a0);
void func_0201b060(struct Unk0201a5f8 *a0, s32 a1, s32 a2, s32 a3);
void func_0201b19c(struct Unk0201b19cY *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_0201b328(struct Unk0201b328Y *a0);
void func_0201b440(struct Unk0201b440 *a0);
void func_0201b46c(s32 a0);
void func_0201b470(struct Unk0201b470 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8);
void func_0201b5a8(struct Unk0201b5a8 *a0);
struct Unk0201b7f8Y *func_0201b614(struct Unk0201b7f8Y *a0);
void func_0201b620(void *a0);
void func_0201b624(struct Unk0201b624Y *a0, class UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                   s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13);
