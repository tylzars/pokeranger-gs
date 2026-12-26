#include "code_020d56fc.h"
#include "code_02079d64.h"
#include "code_020858dc.h"
#include "code_020d57c4.h"
#include "code_020d5524.h"

void func_ov027_020d56fc(s32 a0, s32 a1, u8 *a2) {
    data_ov027_020eacb0->mHasPlayerData[a0] = 1;
    MI_CpuCopy8(a2, &data_ov027_020eacb0->mPlayerData[a0], sizeof(struct Unkov027_020d56fcC));
}

s32 func_ov027_020d5738(void) {
    return sizeof(struct Unkov027_020d56fcC);
}

s32 func_ov027_020d5740(s32 a0) {
    data_ov027_020eacb4.mWork->mSysState = a0;
    return a0;
}

s32 func_ov027_020d5758(s32 a0) {
    struct Unkov027_020d63ec *v1;

    v1 = data_ov027_020eacb4.mWork;
    if ((u32) (v1->mSysState - 9) > 1) {
        v1->mError = a0;
    }
    return a0;
}

s32 func_ov027_020d577c(void) {
    s32 v1;

    func_ov027_020d5740(3);
    v1 = WM_SetParentParameter((void (*)(struct WirelessMessage *)) func_ov027_020d57c4, &data_ov027_020eacb4.mWork->mParentParam);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d5758(v1);
    func_ov027_020d5740(9);
    return 0;
}

struct Unkov027_020eacb4 data_ov027_020eacb4;
