#include "ov030/code_020d4eb4.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d2ed4.h"
#include "ov030/code_020d3a38_ov030.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov030/code_020d00c0_ov030.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_0201ab68.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "code_02073f6c.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201c000.h"
#include "ov030/code_020d226c.h"
#include "code_02074110.h"
#include "main/code_0205f000.h"
#include "main/code_0203e000.h"
#include "registers.h"

void *func_0205f25c(void *a0, s32 a1);

struct Unkov030_020d4990V {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov030_020d4990T {
    /* 000 */ s32 pad_00[770];
    /* c08 */ s32 mUnk_c08;
};

struct Unkov030_020d4990S {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

CSignMemoObject::CSignMemoObject() {
    mUnk_c28 = 0x1000;
    mUnk_c2c = 0x80000;
    mUnk_c30 = 0x60000;
}

CSignMemoObject::~CSignMemoObject() {}

void func_ov030_020d4fa0(Unkov030_020d4fa0Z *a0) {
    ((CFieldCaptureLine *) a0)->func_0203eac0();
    a0->mUnk_c14 = 0x7fff;
    a0->mUnk_04 = 0x1000;
}

s32 CSignMemoObject::func_v2(s32 a1, Unk020291bcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    reg_G3_MTX_RESTORE = 0;
    v1 = mUnk_c30;
    reg_G3_MTX_TRANS = mUnk_c2c >> 0xc;
    reg_G3_MTX_TRANS = v1 >> 0xc;
    reg_G3_MTX_TRANS = a1 + 1;
    v2 = mUnk_c28;
    reg_G3_MTX_SCALE = v2;
    reg_G3_MTX_SCALE = v2;
    reg_G3_MTX_SCALE = 0x1000;
    v3 = mUnk_c38;
    reg_G3_MTX_TRANS = mUnk_c34 >> 0xc;
    reg_G3_MTX_TRANS = v3 >> 0xc;
    reg_G3_MTX_TRANS = 0;
    return mUnk_c08 + 1;
}

void func_ov030_020d5038(Unkov030_020d5038 *a0, Unkov030_020d5038B *a1, s32 a2) {
    u32 a;
    a0->mUnk_c08 = a2 + 1;
    for (u32 i = 0; i < a0->mUnk_c08; i++) {
        s32 x = ((u8 *) a1)[i * 2];
        s32 y = ((u8 *) a1)[i * 2 + 1];
        a = y << 0xc;
        a0->mUnk_0c[i].mUnk_00 = x << 0xc;
        a0->mUnk_0c[i].mUnk_04 = a;
    }
}

struct Unkov030_020d5088B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov030_020d5088 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov030_020d5088B mUnk_0c[383];
    /* c04 */ u8 pad_c04[0x4];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x28];
    /* c34 */ s32 mUnk_c34;
    /* c38 */ s32 mUnk_c38;
};

void func_ov030_020d5088(Unkov030_020d5088 *a0) {
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;

    v2 = 0;
    v3 = 0x100000;
    v4 = 0x100000;
    v5 = 0;
    v6 = 0;
    while (v6 < a0->mUnk_c08) {
        v7 = a0->mUnk_0c[v6].mUnk_00;
        if (v7 < v3) {
            v3 = v7;
        }
        if (v7 > v2) {
            v2 = v7;
        }
        v8 = a0->mUnk_0c[v6].mUnk_04;
        v6++;
        if (v8 < v4) {
            v4 = v8;
        }
        if (v8 > v5) {
            v5 = v8;
        }
    }
    a0->mUnk_c34 = -(v3 + v2 + 1 >> 1);
    a0->mUnk_c38 = -(v4 + v5 + 1 >> 1);
}
