#include "unk_plain_types.h"
#include "ov030/code_020d00c0_ov030.h"
#include "registers.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_02074f54.h"
#include "code_02094ec4.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"

void func_ov030_020d06dc(CSignMemoContext *a0) {
    if ((a0->mUnk_58 & 4) == 0) {
        return;
    }
    if (a0->mUnk_90 != 0) {
        return;
    }
    a0->func_ov030_020d0700();
}

void CSignMemoContext::func_ov030_020d0700() {
    struct Unk020aa7d4 *p;
    s32 n = 0;
    s32 y, x;

    p = (struct Unk020aa7d4 *) &data_020aa7d4[1];

    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x60) | 0x20;
    for (y = 0; y < 192; y += 64) {
        for (x = 0; x < 256; x += 64, n++) {
            p[n].mUnk_00 = (y & 0xff) | 0xc0000c00 | ((x & 0x1ff) << 16);
            p[n].mUnk_04 = ((y / 8) * 32 + x / 8) | 0xf000;
        }
    }
}

void func_ov030_020d0790(struct Unkov030_020d0790 *a0) {
    s32 v1;

    if ((a0->mUnk_58 & 4) == 0) {
        return;
    }
    v1 = a0->mUnk_90 ^ 1;
    a0->mUnk_90 = v1;
    if (v1 != 0) {
        reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
        GX_ResetBankForSubBG();
        GX_SetBankForSubOBJ(8);
        GX_SetBankForLCDC(4);
        *(volatile s32 *) 0x4000064 = 0x80320010;
        GXS_SetVisiblePlane(0x10);
        return;
    }
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubBG(4);
    GX_SetBankForLCDC(8);
    *(volatile s32 *) 0x4000064 = 0x80330010;
    GXS_SetVisiblePlane(0x4);
}

void *CSignMemoContext::func_v0(s32 a1) {
    switch (a1) {
        case 1:
            return &data_ov030_020d5eec;
        case 2:
            return &data_ov030_020f1d9c;
        case 3:
            return &data_ov030_020f1100;
        case 4:
            return &data_ov030_020f3678;
    }
    return 0;
}

s32 func_ov030_020d08a8(Unkov030_020d05e0 *a0, s32 a1) {
    s32 v2;
    s32 v3;
    s32 v1;

    v1 = a0->mUnk_8c;
    if (v1 < 8) {
        v2 = 1;
        for (v3 = 0; v3 < v1; v3++) {
            if (a1 == a0->mUnk_6c[v3]) {
                v2 = 0;
                break;
            }
        }
        if (v2 == 1) {
            a0->mUnk_8c = a0->mUnk_8c + 1;
            a0->mUnk_6c[v1] = a1;
        }
        if (data_020aa770.func_0200918c(a1, 0) == 0) {
            data_020aa770.func_0200910c(a1);
        }
        return 1;
    }
    return 0;
}

CSignMemoContext::~CSignMemoContext() {}
