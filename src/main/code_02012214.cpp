#include "types.h"
#include "main/code_02012214.h"
#include "main/code_02012314.h"
#include "main/code_02010000.h"

void UnkStruct_020126e4::func_02012214(u32 a1) {
    Unk02012214 *a0 = (Unk02012214 *) this;
    s32 v1;

    v1 = a0->mUnk_08;
    switch (v1) {
        case 0:
        default:
            a1 = 0;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            a1 = (u32) (a1 - 0x4000 << 0x10) >> 0x1d;
            break;
        case 7:
            a1 = (u32) (a1 - 0x3000 << 0x10) >> 0x1d;
            break;
        case 5:
            a1 = (a1 >= 0x3000 && a1 < 0x5000) ? 0 : (u32) (a1 - 0x4000 << 0x10) >> 0x1d;
            break;
        case 6:
            a1 = (a1 <= 0xb000 && a1 < 0xd000) ? (u32) (a1 - 0x4000 << 0x10) >> 0x1d
                                               : (u32) (a1 - 0x3000 << 0x10) >> 0x1d;
            break;
    }
    if (a1 == a0->mUnk_14) {
        return;
    }
    if (a0->mUnk_18) {
        a0->mUnk_22 = func_02012314(a0, a1);
    }
    a0->mUnk_14 = a1;
    a0->mUnk_24 = a0->mUnk_28 = 0;
    a0->mUnk_30 = a0->mUnk_34 = 0;
    a0->mUnk_3c = a0->mUnk_40 = 0;
}
