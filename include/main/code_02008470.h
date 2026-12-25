#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02009e6c.h"
#include "screen_data_unpack.h"
#include "code_0206abb0.h"
#include "main/code_02009000.h"

struct Unk02009008_2;
struct Unk02008e30_2;
struct Unk02007b08_7;
struct Unk02007c64;
struct Unk02008910;
struct Unk02008888;
struct Unk02008800;
struct Unk02008778;
struct Unk020086f0;
struct Unk02008668;
struct Unk0200859c;
struct Unk02008538;
struct Unk020084d4;
struct Unk02008470;
struct Unk01ff8050B;
struct Unk02007b08;
struct Unk02008230;
struct Unk02008230B;
struct Unk02008230C;
struct Unk020089f0;
struct Unk02008a1c;
struct Unk02008c84;
struct Unk02008cdcZ;
struct Unk02008e30;
struct Unk02008ea4;
struct Unk02008f0c;
struct Unk02009008;
struct Unk02009354B;
struct Unk0200b2c0;
struct Unk0200bb78;
struct Unk0201a5f8;
struct Unk0201ceacZ;
struct Unk0201eb90;
struct Unk02041b64;
struct Unk020a1e78;
struct Unk020aa714;
struct Unk020b7c7c;

struct Unk02008230 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ struct Unk02008230B *mUnk_74;
    /* 78 */ u8 pad_78[0x28];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ u8 pad_a4[0x1c];
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
};

struct Unk02008230C {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[0x4];
};

struct Unk02008230B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ struct Unk02008230C mUnk_01;
};

struct Unk020089f0 {
    /* 00 */ u8 pad_00[0xa4];
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
};

struct Unk02008a1c {
    /* 00 */ u8 pad_00[0xb0];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
};

struct Unk02008c84 {
    /* 00 */ u8 pad_00[0xe0];
    /* e0 */ s32 mUnk_e0[1];
};

struct Unk02008cdcZ {
    Unk02008cdcZ();
    ~Unk02008cdcZ();
    /* 00 */ s32 mUnk_00;
    /* 04 */ CBinaryFile mUnk_04;
    /* 1c */ u8 mUnk_1c[0x8];
};

struct Unk02008e30 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk02008ea4 *mUnk_18;
};

struct Unk02008ea4 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk02008f0c {
    Unk02008f0c();
    ~Unk02008f0c();
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02008cdcZ *mUnk_04;
};

struct Unk0200b2c0 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u8 mUnk_10[0xc];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8 **mUnk_2c;
    /* 30 */ u8 pad_30[0x3c];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8 *mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[2];
    /* 34 */ struct Unk0200b2c0 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

struct Unk0201eb90 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ u8 mUnk_38[0x14];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ u8 mUnk_54[0x14];
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0xc];
};

struct Unk02041b64 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020aa714 {
    Unk020aa714();
    ~Unk020aa714();
    /* 00 */ CNCLRFile mUnk_00[2];
    /* 38 */ s32 mUnk_38;
};

struct Unk020b7c7c {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

extern u8 data_020a2124[];
extern u8 data_020a2134[];

s32 func_02008470(struct Unk02008470 *a0);
s32 func_020084d4(struct Unk020084d4 *a0);
s32 func_02008538(struct Unk02008538 *a0);
s32 func_0200859c(struct Unk0200859c *a0);
s32 func_02008600(s32 a0);
s32 func_02008668(struct Unk02008668 *a0);
s32 func_020086f0(struct Unk020086f0 *a0);
s32 func_02008778(struct Unk02008778 *a0);
s32 func_02008800(struct Unk02008800 *a0);
s32 func_02008888(struct Unk02008888 *a0);
s32 func_02008910(struct Unk02008910 *a0);
void func_02008998(struct Unk02007b08 *a0, s32 a1);
void func_020089d8(struct Unk02008230 *a0);
void func_020089e4(struct Unk02007b08 *a0);
void func_020089f0(struct Unk020089f0 *a0, s32 a1);
void func_02008a08(struct Unk02007b08 *a0);
void func_02008a1c(struct Unk02008a1c *a0, s32 a1);
void func_02008a34(struct Unk02007b08 *a0);
void func_02008a48(struct Unk02008230 *a0, s32 a1);
void func_02008a58(struct Unk02007b08 *a0);
void func_02008a6c(struct Unk02007b08 *a0, s32 a1);
void func_02008a74(struct Unk02007c64 *a0);
s32 func_02008b64(struct Unk02007b08_7 *a0);
s32 func_02008bc4(void);
s32 func_02008c24(void);
void func_02008c84(struct Unk02008c84 *a0, s32 a1, s32 a2);
s32 func_02008c90(struct Unk02008c84 *a0, s32 a1);
void func_02008cdc(struct Unk02008cdcZ *a0, s32 a1);
void func_02008dd8(struct Unk020aa714 *a0, s32 a1, s32 a2);
void func_02008e30(struct Unk02008e30_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_02008e9c(struct Unk020aa714 *a0);
void func_02008ea4(struct Unk02008e30 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02008f54(struct Unk02008f0c *a0, s32 a1);
void func_02008f9c(struct Unk02008f0c *a0, s32 a1, s32 a2);
NNSG2dFont *func_02008fb8(struct Unk02009008 *a0, s32 a1);
s32 func_02009008(struct Unk02009008_2 *a0, s32 a1);
void func_02009080(struct Unk02009064 *a0);
void func_02009094(struct Unk02009064 *a0);
struct Unk02009064 *func_020090dc(struct Unk02009064 *a0, s32 a1);
