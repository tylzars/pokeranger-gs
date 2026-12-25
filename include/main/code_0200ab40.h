#pragma once

#include "types.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "screen_data_unpack.h"

struct Unk0200b300X;
struct Unk0200b2c0_2;
struct Unk0200ad34_2;
struct Unk0200aca8Z;
struct Unk01ff8050B;
struct Unk0200ac1c;
struct Unk0200ad34;
struct Unk0200ad34B;
struct Unk0200ad34C;
struct Unk0200b248Z;
struct Unk0200b29cZ;
struct Unk0200b2c0;
struct CG2DCell;
struct Unk0200b300B;
struct Unk0200b300D;
struct Unk0200b4c0Y;
struct Unk02016704;
struct Unk02016704B;
struct Unk02016fb8X;
struct Unk02069ed8;

struct Unk0200b91c;
struct Unk0200ad34 {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34C *mUnk_50;
    /* 54 */ u8 pad_54[0x1c];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk0200ad34C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0200b248Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[24];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0200b29cZ {
    /* 00 */ s32 pad_00[28];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
};

struct CG2DCell {
    CG2DCell();
    ~CG2DCell();
    s32 func_0200b300(s32 a1, struct Unk0200b300X *a2, s32 a3, s32 a4, struct Unk0200b300B *a5);
    s32 func_0200b4c0(s32 a1, struct Unk0200b91c *a2, s32 a3, s32 a4, struct Unk0200b300B *a5, s32 a6);
    void func_0200b908();

    /* 00 */ struct Unk0200ad34 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u16 **mUnk_10;
    /* 14 */ u8 pad_14[0x18];
    /* 2c */ struct Unk0200b300D *mUnk_2c;
    /* 30 */ u8 pad_30[0x20];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s16 mUnk_58;
    /* 5a */ s16 mUnk_5a;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0xa];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 mUnk_6a;
    /* 6b */ u8 mUnk_6b;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0200b300D {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk02016704B {
    /* 0 */ s32 *mUnk_00;
    /* 4 */ u8 pad_04[0x1070];
};

struct Unk02016704 {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ struct Unk02016704 *mUnk_04;
    /* 0008 */ struct Unk01ff8050B **mUnk_08;
    /* 000c */ s32 pad_0c[4];
    /* 001c */ u8 mUnk_1c[0x14];
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 pad_34[7];
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 pad_58[1152];
    /* 1258 */ struct Unk02016704B mUnk_1258[1];
    /* 22cc */ s32 pad_22cc[1];
    /* 22d0 */ struct Unk02016fb8X *mUnk_22d0;
};

struct Unk02016fb8X {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 pad_2c[2];
    /* 034 */ u8 mUnk_34[0x4];
    /* 038 */ s32 pad_38[1];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 pad_40[7];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ struct Unk02016fb8X **mUnk_60;
    /* 064 */ s32 pad_64[16];
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 pad_ac[2];
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 pad_c0[103];
    /* 25c */ struct Unk02016fb8X *mUnk_25c;
    /* 260 */ s32 pad_260[901];
};

class CNCERFile : public CBinaryFile {
public:
    CNCERFile();
    s32 func_02069f08(struct Unk02069ed8 **a1);
    virtual ~CNCERFile();
    virtual s32 func_v2();

    /* 18 */ struct Unk02069ed8 *mUnk_18;
};

class CNANRFile : public CBinaryFile {
public:
    CNANRFile();
    virtual ~CNANRFile();
    virtual s32 func_v2();

    /* 18 */ s32 mUnk_18;
};

struct UnkStruct_0200ab40 {
    UnkStruct_0200ab40();
    ~UnkStruct_0200ab40();

    /* 00 */ CNCGRFile mUnk_00;
    /* 1c */ CNCLRFile mUnk_1c;
    /* 38 */ CNCERFile mUnk_38;
    /* 54 */ CNANRFile mUnk_54;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk02016704 *func_0200ab40(void *a0);
s32 func_0200ab6c(s32 a0);
void func_0200abb8(s32 a0);
void func_0200abe0(void *a0);
void func_0200abec(s32 a0);
void func_0200abfc(s32 a0);
void func_0200ac0c(s32 a0);
s32 func_0200ac1c(struct Unk0200ac1c *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_0200aca8(struct Unk0200aca8Z *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_0200ad34(struct Unk0200ad34 *a0, s32 a1, s32 a2, struct Unk0200ad34_2 *a3, s32 a4, struct Unk0200b300B *a5,
                  s32 a6, s32 a7, s32 a8);
s32 func_0200af00(struct Unk0200ad34 *a0, s32 a1, s32 a2, struct Unk0200ad34_2 *a3, s32 a4, struct Unk0200b300B *a5,
                  struct Unk0200b4c0Y *a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
s32 func_0200b0dc(void *a0, s32 a1);
s32 func_0200b110(s32 a0, s32 a1, struct Unk0200ad34_2 *a2, s32 a3);
struct Unk0200b248Z *func_0200b248(struct Unk0200b248Z *a0);
void func_0200b294(void *a0);
void func_0200b298(void **a0);
void func_0200b29c(struct Unk0200b29cZ *a0);
void func_0200b2c0(struct Unk0200b2c0_2 *a0);
