#include "code_02275a28.h"

extern struct Unkov004_02275a28 data_ov004_022ef468;
extern struct Unkov004_02275a28C data_ov004_022ef460;

void func_ov004_02275a28(s32 a0, s32 a1) {
    if (data_ov004_022ef460.mUnk_00 == 9) {
        return;
    }
    data_ov004_022ef460.mUnk_00 = a0;
    data_ov004_022ef460.mUnk_04 = a1;
}

void *func_ov004_02275a40(struct Unkov004_02275a28B *a0) {
    return a0 - 1;
}

void *func_ov004_02275a48(struct Unkov004_02275a28B *a0, u32 a1) {
    a0->mUnk_00 = 0x4457434d;
    a0->mUnk_04 = a1;
    return a0 + 1;
}

void func_ov004_02275a60(void *(*a0)(u32, u32, s32), void (*a1)(u32, void *, u32)) {
    data_ov004_022ef468.mUnk_04 = a0;
    data_ov004_022ef468.mUnk_00 = a1;
}

void *func_ov004_02275a74(u32 a0, u32 a1) {
    return func_ov004_02275a84(a0, a1, 0x20);
}

void *func_ov004_02275a84(u32 a0, u32 a1, s32 a2) {
    void *p;
    p = data_ov004_022ef468.mUnk_04(a0, a1 + 0x20, a2);
    if (p == NULL) {
        return NULL;
    }
    return func_ov004_02275a48(p, a1);
}
