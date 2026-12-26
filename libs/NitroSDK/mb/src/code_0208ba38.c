#include "code_0208ba38.h"
#include "main/code_02049d54.h"
#include "code_02089e44.h"

s32 MBi_GetGgid(void) {
    return gWirelessDmaNo.mUnk_08->mUnk_08;
}

u16 MBi_GetTgid(void) {
    return gWirelessDmaNo.mUnk_08->mUnk_0c;
}

u8 MBi_GetAttribute(void) {
    struct Unk0208ba60Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk0208ba60Z *) gWirelessDmaNo.mUnk_08;
    if (v1->mUnk_12 != 0) {
        v2 = 2;
    } else {
        v2 = 0;
    }
    if (v1->mUnk_0e != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v1->mUnk_14 != 0) {
        v4 = 4;
    } else {
        v4 = 0;
    }
    if (v1->mUnk_16 != 0) {
        v1 = (struct Unk0208ba60Z *) 0x8;
    } else {
        v1 = 0;
    }
    return ((s32) v1 | (v4 | (v3 | v2))) & 0xff;
}

s32 MBi_IsStarted(void) {
    return gWirelessDmaNo.mUnk_08->mUnk_50d == 1;
}

void MBi_CheckWmErrcode(s32 a0, s32 a1) {
    struct Unk0208bae0Z b0;

    if (a1 == 2 || a1 == 0) {
        return;
    }
    b0.mUnk_00 = a0;
    b0.mUnk_02 = a1;
    gWirelessDmaNo.mUnk_08->mUnk_51c(0xff, &b0);
}
