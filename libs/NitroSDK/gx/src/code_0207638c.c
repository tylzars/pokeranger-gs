#include "code_0207638c.h"
#include "code_02073cc4.h"
#include "code_020793dc.h"
#include "code_02079c48.h"

extern u32 GXi_DmaId;
extern struct Unk020761cc data_020c64dc[1];
s32 func_020741a8(void);
void func_02073bdc(s32 a0);

void func_0207638c(const void *a0, u32 a1, u32 a2) {
    u32 v1 = data_020c64dc->mUnk_08 + a1;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, a0, (void *) v1, a2, NULL, NULL);
    } else {
        MIi_CpuCopy32(a0, (void *) v1, a2);
    }
}

void func_020763f8(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    func_02073bdc(data_020c64dc->mUnk_0c);
    data_020c64dc->mUnk_0c = 0;
    data_020c64dc->mUnk_08 = 0;
}

void func_0207643c(void) {
    s32 v1;

    v1 = func_020741a8();
    data_020c64dc->mUnk_00 = v1;
    switch (v1) {
        case 0:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 9:
            break;
        case 0xa:
            break;
        case 0xb:
            break;
        case 2:
        case 3:
            data_020c64dc->mUnk_10 = HW_LCDC_VRAM_A;
            break;
        case 8:
        case 0xc:
            data_020c64dc->mUnk_10 = 0x6840000;
            break;
        case 1:
            data_020c64dc->mUnk_10 = 0x67e0000;
            break;
        case 4:
            data_020c64dc->mUnk_10 = 0x6820000;
            break;
    }
}

void func_020764cc(const void *a0, u32 a1) {
    u32 v1 = data_020c64dc->mUnk_10;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, a0, (void *) v1, a1, NULL, NULL);
    } else {
        MIi_CpuCopy32(a0, (void *) v1, a1);
    }
}

void func_02076534(const void *a0, u32 a1) {
    u32 v1 = data_020c64dc->mUnk_10;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, a0, (void *) (v1 + 0x20000), a1, NULL, NULL);
    } else {
        MIi_CpuCopy32(a0, (void *) (v1 + 0x20000), a1);
    }
}

void func_020765a0(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForClearImage(data_020c64dc->mUnk_00);
    data_020c64dc->mUnk_00 = 0;
    data_020c64dc->mUnk_10 = 0;
}

void func_020765e4(struct Unk0207638cB *a0, void *a1, s32 a2) {
    a0->mUnk_0c = a2;
    a0->mUnk_08 = a1;
    a0->mUnk_00 = a1;
    a0->mUnk_04 = (u32 *) a1 + 1;
    a0->mUnk_10 = FALSE;
}

s32 func_02076604(struct Unk0207638cB *a0) {
    if (a0->mUnk_08 == a0->mUnk_00) {
        return 0;
    }
    switch ((u32) a0->mUnk_00 & 3) {
        case 0:
            return a0->mUnk_00 - a0->mUnk_08;
        case 1:
            *a0->mUnk_00++ = 0;
        case 2:
            *a0->mUnk_00++ = 0;
        case 3:
            *a0->mUnk_00++ = 0;
            break;
    }
    if (a0->mUnk_10 != 0) {
        *a0->mUnk_04++ = 0;
        a0->mUnk_10 = FALSE;
    }
    a0->mUnk_00 = (u8 *) a0->mUnk_04;
    return a0->mUnk_00 - a0->mUnk_08;
}
