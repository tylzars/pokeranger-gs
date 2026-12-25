#include "code_020d166c.h"
#include "code_02085048.h"

s32 func_ov027_020d5f80(void);
extern struct Unkov027_020d1a14 data_ov027_020eac94;
void func_ov027_020d425c(s32 a0, u8 *a1, s32 a2);
void func_ov027_020d688c(void);
s32 func_ov027_020d5f50(void);
void func_ov027_020d6614(void (*a0)(s32 a0, u8 *a1, s32 a2), s32 a1);
void func_ov027_020d5eb8(s32 a0);
s32 func_ov027_020d6318(void);

void func_ov027_020d166c(WirelessMessage *a0) {
    if (a0->mState == 0x10 && data_ov027_020eac94.mUnk_08 != 0) {
        data_ov027_020eac94.mUnk_08->mUnk_d88 = 2;
    }
}

void func_ov027_020d1694(void) {
    data_ov027_020eac94.mUnk_08->mUnk_d88 = 0;
    func_ov027_020d6318();
    WM_SetIndCallback(func_ov027_020d166c);
    func_ov027_020d5eb8(data_ov027_020eac94.mUnk_08->mUnk_d94);
}

void func_ov027_020d16d0(s32 a0) {
    data_ov027_020eac94.mUnk_08->mUnk_da1_3 = (u8) a0;
}

void func_ov027_020d16f8(void) {
    data_ov027_020eac94.mUnk_08->mUnk_d8c = 0;
    data_ov027_020eac94.mUnk_08->mUnk_da1_0 = 0;
    data_ov027_020eac94.mUnk_08->mUnk_da1_2 = 0;
    data_ov027_020eac94.mUnk_08->mUnk_d9e = 0;
    data_ov027_020eac94.mUnk_08->mUnk_da1_4 = 0;
    data_ov027_020eac94.mUnk_08->mUnk_da0 = 0;
    data_ov027_020eac94.mUnk_08->mUnk_d9f = 0;
}

s32 func_ov027_020d1758(s32 a0, s32 a1, s32 a2) {
    func_ov027_020d16f8();
    func_ov027_020d16d0(a1);
    func_ov027_020d688c();
    if (data_ov027_020eac94.mUnk_08->mUnk_d9f == 0) {
        func_ov027_020d6614(func_ov027_020d425c, 0xe);
        data_ov027_020eac94.mUnk_08->mUnk_d9f = 1;
    }
    data_ov027_020eac94.mUnk_08->mUnk_da1_5 = (u8) a2;
    if (func_ov027_020d5f50() == 1 && func_ov027_020d5f80() != 0) {
        return 1;
    }
    return 0;
}
