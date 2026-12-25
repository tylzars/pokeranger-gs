#include "code_020d56fc.h"
#include "code_02079d64.h"
#include "code_020858dc.h"
#include "code_020d57c4.h"

extern struct Unkov027_020d63ec *data_ov027_020eacb4;
extern struct Unkov027_020d56fcB *data_ov027_020eacb0;

void func_ov027_020d56fc(s32 a0, s32 a1, u8 *a2) {
    data_ov027_020eacb0->mUnk_248[a0] = 1;
    MI_CpuCopy8(a2, &data_ov027_020eacb0->mUnk_18[a0], sizeof(struct Unkov027_020d56fcC));
}

s32 func_ov027_020d5738(void) {
    return sizeof(struct Unkov027_020d56fcC);
}

s32 func_ov027_020d5740(s32 a0) {
    data_ov027_020eacb4->mUnk_1330 = a0;
    return a0;
}

s32 func_ov027_020d5758(s32 a0) {
    struct Unkov027_020d63ec *v1;

    v1 = data_ov027_020eacb4;
    if ((u32) (v1->mUnk_1330 - 9) > 1) {
        v1->mUnk_134c = a0;
    }
    return a0;
}

s32 func_ov027_020d577c(void) {
    s32 v1;

    func_ov027_020d5740(3);
    v1 = WM_SetParentParameter((void (*)(WirelessMessage *)) func_ov027_020d57c4, &data_ov027_020eacb4->mUnk_f20);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d5758(v1);
    func_ov027_020d5740(9);
    return 0;
}
