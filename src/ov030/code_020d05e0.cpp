#include "ov030/code_020d00c0_ov030.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "ov030/code_020d4eb4.h"
#include "gx_inlines.h"

CSignMemoContext data_ov030_020d5e30;

struct Unkov030_020d1564Y *data_ov030_020d5e20;

void func_ov030_020d05e0(struct Unkov030_020d05e0Z *a0) {
    data_ov030_020d5e20 = (struct Unkov030_020d1564Y *) a0;
    a0->mUnk_04 = 0x80000;
    a0->mUnk_08 = 0x60000;
    a0->mUnk_18.func_0200e4f0(0x10);
    a0->mUnk_60 = -1;
    a0->mUnk_58 = 0;
    a0->mUnk_68 = 3;
    a0->mUnk_9c = -1;
    a0->mUnk_94 = 0;
    a0->mUnk_98 = 0;
    func_ov030_020d0640(a0);
}

void func_ov030_020d0640(struct Unkov030_020d05e0Z *a0) {}

void func_ov030_020d0644(s32 a0) {
    CSignMemoState *v1;
    s32 v2;

    v1 = (CSignMemoState *) ((CSignMemoContext *) a0)->func_v0(((CSignMemoContext *) a0)->mUnk_50);
    if (v1 != 0) {
        v1->func_v5((struct Unkov030_020d05e0 *) a0);
    }
    ((CActorDataManage *) (a0 + 0x18))->func_0200e588();
    data_ov030_020d5e20 = 0;
    for (v2 = 0; v2 < ((CSignMemoContext *) a0)->mUnk_8c; v2++) {
        data_020aa770.func_020091b0(((CSignMemoContext *) a0)->mUnk_6c[v2]);
    }
    reg_G2_BLDCNT = 0;
}

void func_ov030_020d06d4(s32 a0, s32 a1, s32 a2) {}

void func_ov030_020d06d8(s32 a0) {}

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
