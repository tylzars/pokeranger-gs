#pragma once

#include "types.h"
#include "mi_memory.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"

struct Unk02027504Y;
struct Unk02022d24Z;
struct Unk02029a60;
struct Unk0202a34c;
struct Unk0202a34cB;
struct Unk0200bbbcY;
struct Unkov002_02113460U;
struct Unk0202f6d4Z;
class UnkStruct_020287f4;

struct Unk020a3090 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02[8];
};

struct Unk02022d24Z {
    /* 000 */ s32 pad_00[314];
    /* 4e8 */ u8 mUnk_4e8[0x38c];
    /* 874 */ struct Unk02029a60 *mUnk_874;
    /* 878 */ struct Unk02029a60 *mUnk_878;
    /* 87c */ struct Unk02029a60 *mUnk_87c;
    /* 880 */ struct Unk02029a60 *mUnk_880;
    /* 884 */ struct Unk02029a60 *mUnk_884;
};

struct Unk0202a34cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unk0202a34c {
    /* 000 */ struct Unk02002150Z mUnk_00;
    /* 018 */ struct Unk0200bbbcY *mUnk_18;
    /* 01c */ struct Unk02002150Z mUnk_1c;
    /* 034 */ struct Unkov002_02113460U *mUnk_34;
    /* 038 */ struct Unk0202a34cB mUnk_38[25];
    /* 100 */ struct Unk0202a34cB mUnk_100[24];
    /* 1c0 */ struct Unk0202a34cB mUnk_1c0[16];
    /* 240 */ struct Unk0202a34cB mUnk_240[4];
    /* 260 */ struct Unk0200e724Z mUnk_260;
};

struct Unk0202f6d4Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 pad_04[21];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 pad_5c[5];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 pad_74[3];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk02027a38 {
    /* 000 */ u8 pad_00[0x3a0];
    /* 3a0 */ class CEnvEffectEmitterMap *mUnk_3a0[20];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ u8 pad_3f4[0x484];
    /* 878 */ u8 *mUnk_878;
    /* 87c */ u8 *mUnk_87c;
    /* 880 */ u8 *mUnk_880;
};

struct Unk02027a38B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
};

struct Unk02027a38C {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk02027504U {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
};

struct Unk02027504V {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
};

extern const struct Unk02027504U data_02097a68[0xf6];
extern const struct Unk02027a38B data_02098218[0x96];
extern const struct Unk02027504V data_02099730[0x1b4];
extern struct Unk020a3090 data_020a3090[];
void func_02027504(struct Unk02027504Y *a0, s32 a1);
void func_02027848(UnkStruct_020287f4 *a0, struct Unk02027a38B *a1, struct Unk02027a38C *a2);
void func_02027a38(struct Unk02027a38 *a0, struct Unk02027a38B *a1, struct Unk02027a38C *a2);

void func_02027cac(struct Unk02022d24Z *a0, s32 a1);
void func_02027f98(UnkStruct_020287f4 *a0);
s32 func_02028130(UnkStruct_020287f4 *a0);
