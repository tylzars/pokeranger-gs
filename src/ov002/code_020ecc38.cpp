#include "ov002/code_020ebfe0.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02001000.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_020e457c.h"

struct Unkov002_020ec2b4_9 {
    /* 000 */ Unk020031ac mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c *mUnk_108;
    /* 10c */ struct Unk020b617c *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020ec92cW {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 pad_0f[0x7];
    /* 16 */ u8 mUnk_16_0 : 1;
    /* 16 */ u8 mUnk_16_1 : 1;
};

struct Unkov002_020ec92cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

Unkov002_020ecc38::Unkov002_020ecc38() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
}

Unkov002_020ecc38::~Unkov002_020ecc38() {}

void func_ov002_020ecc58(struct Unkov002_020ecc58 *a0, s32 a1) {
    void *v1;

    v1 = a0->mUnk_00;
    if (v1 != 0) {
        FreeArray(v1);
        a0->mUnk_00 = 0;
    }
    a0->mUnk_04 = a1;
    if (a1 != 0) {
        a0->mUnk_00 = AllocArray(a1 << 2);
        a0->mUnk_08 = 0;
        a0->mUnk_0c = a1 - 1;
    }
    a0->mUnk_10 = 0;
}

Unkov002_020ecc38 data_ov002_021298dc;
