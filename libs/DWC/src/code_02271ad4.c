#include "types.h"
#include "ov004/code_02276410.h"
#include "string.h"
#include "code_02271c74.h"
#include "code_02076f0c.h"
#include "code_02273d24.h"

struct Unkov004_02271db4C_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_022b01f8B_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov004_02271db4B_2 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 pad_01[0x3];
    /* 004 */ struct Unkov004_022b01f8B_4 mUnk_04;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 mUnk_24[0x7];
    /* 02b */ struct Unkov004_02271db4C_2 mUnk_2b;
    /* 02c */ u8 pad_2c[0xf8];
    /* 124 */ struct Unkov004_02271db4C_2 *mUnk_124;
    /* 128 */ void *mUnk_128;
};

struct Unkov004_02271c74_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov004_02273f6c_2 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov004_02271938_2 {
    /* 0000 */ u8 pad_00[0xe08];
    /* 0e08 */ struct Unkov004_02271db4B_2 mUnk_e08;
    /* 0f34 */ u8 pad_f34[0x4];
    /* 0f38 */ void *mUnk_f38;
    /* 0f3c */ u16 mUnk_f3c;
    /* 0f3e */ u8 pad_f3e[0x896];
    /* 17d4 */ s32 mUnk_17d4;
    /* 17d8 */ s32 mUnk_17d8;
    /* 17dc */ u8 pad_17dc[0x20];
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ struct Unkov004_02271c74_2 mUnk_1800;
};

struct Unkov004_022722fc_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020cfca8_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c6594 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cfca8_9 *mUnk_10;
    /* 14 */ struct Unk020cfca8_9 *mUnk_14;
};

struct Unkov004_022708c4_2 {
    /* 0000 */ u8 pad_00[0x1f8];
    /* 01f8 */ struct Unkov004_02271938_2 mUnk_1f8;
    /* 1a08 */ struct Unkov004_02271c74_2 mUnk_1a08;
    /* 1a18 */ struct Unk020cfca8_9 mUnk_1a18;
    /* 1a30 */ s32 mUnk_1a30;
    /* 1a34 */ s32 mUnk_1a34;
    /* 1a38 */ struct Unkov004_022722fc_2 mUnk_1a38[32];
    /* 1b38 */ u8 mUnk_1b38[0x6c];
    /* 1ba4 */ s32 mUnk_1ba4;
    /* 1ba8 */ u8 pad_1ba8[0x50];
    /* 1bf8 */ struct Unk020cfca8_9 mUnk_1bf8;
    /* 1c10 */ s32 mUnk_1c10;
};

struct Unkov004_02273f6c_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

extern u8 data_ov004_022b0580[];
extern u8 data_ov004_022b0584[];

struct Unk02271ad4 {
    /* 00 */ char *mUnk_00;
    /* 04 */ char *mUnk_04;
    /* 08 */ char *mUnk_08;
};

u8 data_ov004_022b0580[4] = "%s=";
u8 data_ov004_022b0584[8] = "&%s=";

// non-matching: regs: saved registers of the string, the count and the buffer are rotated, 23 words differ
s32 func_ov004_02271ad4(struct Unkov004_02270170 *object, char *a1, const void *a2, s32 a3) {
    struct Unkov004_022708c4_2 *a0 = (struct Unkov004_022708c4_2 *) object;
    s32 v2;
    struct Unk02271ad4 *v1 = (struct Unk02271ad4 *) &a0->mUnk_1f8.mUnk_1800;
    char *v3 = a0->mUnk_1f8.mUnk_17fc == 0 ? (char *) data_ov004_022b0580 : (char *) data_ov004_022b0584;
    s32 v4;
    s32 v5;

    a0->mUnk_1f8.mUnk_17fc++;
    v2 = ((s32(*)(const u8 *, u32, char *, u32)) func_ov004_02273f6c)((const u8 *) a2, a3, 0, 0);
    v5 = v2 + (strlen(v3) - 2 + strlen(a1));
    v4 = v1->mUnk_08 - v1->mUnk_04;
    if (v5 > v4) {
        if (func_ov004_02271d0c((struct Unkov004_02270170 *) a0, (struct Unkov004_02271be0B *) v1, v5 - v4 + 1) == 0) {
            return 1;
        }
        v4 = v1->mUnk_08 - v1->mUnk_04;
    }
    v1->mUnk_04 += ((s32(*)(char *, s32, const char *, ...)) func_02076f0c)(v1->mUnk_04, v4, v3, a1);
    if (((s32(*)(const u8 *, u32, char *, u32)) func_ov004_02273f6c)((const u8 *) a2, a3, v1->mUnk_04,
                                                                     v1->mUnk_08 - v1->mUnk_04 - 1) < 0) {
        return 1;
    }
    v1->mUnk_04 += v2;
    *v1->mUnk_04 = 0;
    return 0;
}
