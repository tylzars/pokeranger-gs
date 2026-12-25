#pragma once

#include "types.h"

#include "ov002/code_020d6408_types.h"
#include "main/code_0200191c.h"
#include "code_02068e10.h"

struct Unk02002150Z;
struct Unk020028bcY;
struct Unk02002960Z;
struct Unk020029a0;
struct Unk020029a0B;
struct Unk02002d14Y;
struct Unk02002ea8Z;
struct Unk02003040B;
struct Unk0200bb78;
struct Unk0201406c;
struct Unk0207a2f0;
struct Unk0207a2f0B;
struct Unk0207a3ecZ;
struct Unk0207d590;
struct Unk020aa2e0;
class UnkStruct_02002190;

struct Unk02002d14Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk02002150Z *mUnk_04;
    /* 08 */ s32 pad_08[22];
};

struct Unk020028bcY {
    /* 0000 */ s32 pad_00[3];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 pad_10[406];
    /* 0668 */ u16 mUnk_668;
    /* 066a */ u16 mUnk_66a;
    /* 066c */ struct Unk02002d14Y mUnk_66c;
    /* 06cc */ s32 pad_6cc[6120];
    /* 666c */ u8 mUnk_666c[0x4];
};

struct Unk020029a0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x74];
};

struct Unk020029a0 {
    /* 00 */ u8 pad_00[0xc0];
    /* c0 */ struct Unk020029a0B mUnk_c0[1];
};

struct Unk02002ea8Z {
    /* 000 */ FSFile *mUnk_00;
    /* 004 */ struct Unk0200bb78 **mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 mUnk_14[0x21c];
    /* 230 */ s32 mUnk_230;
};

struct Unk02003040B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0201406c {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0207a2f0B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0207a2f0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0207a2f0B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ struct Unk0207a2f0B mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

struct Unk0207a3ecZ {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x3];
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
};

struct Unk020aa2e0 {
    /* 000 */ u32 mUnk_00;
    /* 004 */ struct Unk0207a2f0 mUnk_04;
    /* 024 */ u8 pad_24[0x1dc];
    /* 200 */ struct Unk0201406c mUnk_200;
    /* 201 */ u8 pad_201[0x3];
};

extern struct Unk020aa2e0 data_020aa2e0;

void func_02002800(UnkStruct_02002190 *a0, struct Unk02002150Z *a1);
void func_020028bc(struct Unk020028bcY *a0);
s32 func_02002960(void *a0, s32 a1, void *a2, s32 a3, void *a4);
s32 func_020029a0(struct Unk020029a0 *a0, s32 a1);
s32 func_02002d14(struct Unk020028bcY *a0, struct Unk02002d14Y *a1);
void func_02002ea4(void);
void func_02002ea8(struct Unk02002ea8Z *a0, FSFile *a1, s32 a2, struct Unk0200bb78 **a3, s32 a4);
void func_02002f38(struct Unk02002ea8Z *a0);
void func_02002f80(struct Unk02002ea8Z *a0);
void func_02002f8c(struct Unk02002ea8Z *a0);
void func_02002fe0(struct Unk02002ea8Z *a0);
void func_02002fec(struct Unk02002ea8Z *a0);
void func_02003034(struct Unk02002ea8Z *a0);
s32 func_02003040(struct Unk02003040B **a0);
void func_02003058(struct Unk02003040B **a0, struct Unk02003040B *a1);
