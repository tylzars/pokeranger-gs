#include "main/code_02041f08.h"
#include "main/code_0204123c.h"
#include "main/code_02012fcc.h"
#include "code_020744a4.h"
#include "code_02074a94.h"
#include "code_02076130.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "code_02069274.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "code_02074bb4.h"
#include "code_02074c1c.h"
#include "g3_inlines.h"
#include "main/code_0206149c.h"

extern "C" void func_02074c58(void *a0, s32 a1, s32 a2, s32 a3);

struct Unk020418d4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x4];
    /* 11 */ u8 mUnk_11[7];
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0x14];
};

struct Unk020418d4Y {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x63];
    /* 06c */ struct Unk020418d4Z mUnk_6c[4];
    /* 13c */ u16 mUnk_13c;
    /* 13e */ u16 mUnk_13e;
    /* 140 */ u16 mUnk_140;
    /* 142 */ u16 mUnk_142;
    /* 144 */ s32 mUnk_144;
    /* 148 */ s32 mUnk_148;
    /* 14c */ u8 pad_14c[0x4];
    /* 150 */ s32 mUnk_150;
    /* 154 */ u16 mUnk_154;
    /* 156 */ u8 pad_156[0x6];
    /* 15c */ s32 mUnk_15c;
};

typedef s32 (*FN)(...);

void func_02041f08(s32 *a0) {
    *a0 = 0;
}
