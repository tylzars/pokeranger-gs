#include "code_020761cc.h"
#include "code_02073958.h"
#include "code_020793dc.h"
#include "code_02079c48.h"

extern u32 GXi_DmaId;
extern struct Unk020761cc data_020c64dc[1];

void func_020761cc(const void *a0, u32 a1, u32 a2) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;

    v1 = data_020c64dc->mUnk_18;
    if (v1 == 0) {
        v2 = data_020c64dc->mUnk_04 + a1;
    } else {
        v3 = data_020c64dc->mUnk_1c;
        if (a1 + a2 < v3) {
            v2 = data_020c64dc->mUnk_04 + a1;
        } else if (a1 >= v3) {
            v2 = v1 + a1 - v3;
        } else {
            v4 = v3 - a1;
            v5 = data_020c64dc->mUnk_04;
            if (GXi_DmaId != -1 && v4 > 0x30) {
                MI_DmaCopy32(GXi_DmaId, a0, (void *) (v5 + a1), v4);
            } else {
                MIi_CpuCopy32(a0, (void *) (v5 + a1), v4);
            }
            if (GXi_DmaId != -1) {
                MI_DmaCopy32Async(GXi_DmaId, (const u8 *) a0 + v4, (void *) v1, a2 - v4, NULL, NULL);
            } else {
                MIi_CpuCopy32((const u8 *) a0 + v4, (void *) v1, a2 - v4);
            }
            return;
        }
    }
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, a0, (void *) v2, a2, NULL, NULL);
    } else {
        MIi_CpuCopy32(a0, (void *) v2, a2);
    }
}

void func_0207630c(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForTex(data_020c64dc->mUnk_14);
    data_020c64dc->mUnk_1c = 0;
    data_020c64dc->mUnk_18 = 0;
    data_020c64dc->mUnk_04 = 0;
    data_020c64dc->mUnk_14 = 0;
}
