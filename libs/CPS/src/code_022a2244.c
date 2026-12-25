#include "types.h"
#include "code_02079d64.h"
#include "code_022a1f1c.h"
#include "code_022a2244.h"

struct Unkov004_022f2dc0_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ struct Unkov004_022a80dc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ struct Unkov004_022a17e8 *mUnk_4c;
};

struct Unkov004_022a24f4_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov004_022a24f4B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u8 mUnk_14[0x4];
};

struct Unkov004_022f2c7c_7 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 mUnk_01;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 (*mUnk_14)();
    /* 018 */ s32 (*mUnk_18)();
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ s32 (*mUnk_3c)();
    /* 040 */ s32 (*mUnk_40)();
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 (*mUnk_48)();
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s64 mUnk_68;
    /* 070 */ s64 mUnk_70;
    /* 078 */ s64 mUnk_78;
    /* 080 */ u8 pad_80[0x9c];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ void *mUnk_120;
    /* 124 */ u8 pad_124[0x4];
    /* 128 */ s32 mUnk_128;
    /* 12c */ void *mUnk_12c;
    /* 130 */ u8 pad_130[0x30];
    /* 160 */ s32 mUnk_160;
};

struct Unkov004_022f2d7c {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 pad_50[0xc];
    /* 5c */ u16 mUnk_5c;
};

extern struct Unkov004_022f2d7c data_ov004_022f2d7c;
extern CPSSoc data_ov004_022f2dc0;
extern struct Unkov004_022f2c7c_7 gSendFailed;

CPSSoc data_ov004_022f2dc0;

void func_ov004_022a2244(struct Unkov004_022a24f4_3 *a0, struct Unkov004_022a24f4B *a1, s32 a2, s32 a3) {
    struct Unkov004_022f2dc0_2 *v1;
    s32 v2;
    struct Unkov004_022f2d7c *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = (struct Unkov004_022f2dc0_2 *) &data_ov004_022f2dc0;
    ((s32(*)()) MI_CpuFill8)(v1, 0, 0x64);
    v2 = a1->mUnk_02;
    v3 = &data_ov004_022f2d7c;
    v3->mUnk_4e = (v2 >> 8) | (v2 * 0x100);
    v4 = a1->mUnk_00;
    v3->mUnk_5c = (v4 >> 8) | (v4 * 0x100);
    v5 = a0->mUnk_0e;
    v6 = a0->mUnk_0c;
    gSendFailed.mUnk_160 = (u16) ((v6 * 0x100) | (v6 >> 8)) << 0x10 | (u16) ((v5 * 0x100) | (v5 >> 8));
    if ((a1->mUnk_0d & 0x10) != 0) {
        v7 = a1->mUnk_0a;
        v8 = a1->mUnk_08;
        v1->mUnk_28 = (u16) ((v8 * 0x100) | (v8 >> 8)) << 0x10 | (u16) ((v7 * 0x100) | (v7 >> 8));
        ((s32(*)()) tcp_send_handshake)(v1, 4, a3);
        return;
    }
    v1->mUnk_28 = 0;
    v9 = a1->mUnk_06;
    v10 = a1->mUnk_04;
    v11 = ((u16) ((v10 * 0x100) | (v10 >> 8)) << 0x10 | (u16) ((v9 * 0x100) | (v9 >> 8))) + a2;
    v1->mUnk_24 = v11;
    if ((a1->mUnk_0d & 3) != 0) {
        v1->mUnk_24 = 1 + v11;
    }
    ((s32(*)()) tcp_send_handshake)(v1, 0x14, a3);
}
