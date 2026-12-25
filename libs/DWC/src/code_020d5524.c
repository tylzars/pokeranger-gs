#include "code_020d5524.h"

extern struct Unkov027_020d56fcB *data_ov027_020eacb0;
s32 func_ov027_020d5334(s32 a0, u8 *a1);
s32 func_ov027_020d52f0(void);
s32 func_ov027_020d503c(s32 a0);
s32 func_ov027_020d4d08(s32 a0, u8 *a1);
void func_02001124(void *a0);

void func_ov027_020d5524(void) {
    if (data_ov027_020eacb0 != 0) {
        func_02001124(data_ov027_020eacb0);
    }
    data_ov027_020eacb0 = 0;
}

void func_ov027_020d5550(s32 a0, s32 a1, u8 *a2) {
    u8 b0;
    u8 b1[2];
    u16 i;

    b0 = *a2;
    if (func_ov027_020d52f0() != 0) {
        return;
    }
    b1[0] = a0;
    b1[1] = b0;
    func_ov027_020d4d08(0x12, b1);
    data_ov027_020eacb0->mUnk_10[a0] = b0;
    for (i = 0; i < 8; i++) {
        if (func_ov027_020d503c(i) != 0 && b0 != data_ov027_020eacb0->mUnk_10[i]) {
            return;
        }
    }
    func_ov027_020d4d08(0x11, &b0);
}

void func_ov027_020d55fc(s32 a0, s32 a1, u8 *a2) {
    data_ov027_020eacb0->mUnk_10[a2[0]] = a2[1];
}

void func_ov027_020d561c(s32 a0, s32 a1, u8 *a2) {
    data_ov027_020eacb0->mUnk_250 = *a2;
}

void func_ov027_020d5634(s32 a0) {
    data_ov027_020eacb0->mUnk_251 = a0;
    data_ov027_020eacb0->mUnk_252 = 1;
}

void func_ov027_020d5654(void) {
    if (data_ov027_020eacb0 == 0 || data_ov027_020eacb0->mUnk_252 == 0) {
        return;
    }
    if (func_ov027_020d5334(0x10, &data_ov027_020eacb0->mUnk_251) == 0) {
        return;
    }
    data_ov027_020eacb0->mUnk_252 = 0;
}

s32 func_ov027_020d56a0(s32 a0) {
    if (data_ov027_020eacb0 == 0) {
        return 1;
    }
    return data_ov027_020eacb0->mUnk_250 == a0;
}

void func_ov027_020d56cc(s32 a0, s32 a1, u8 *a2) {
    data_ov027_020eacb0->mUnk_00[a0][0] = a2[0];
    data_ov027_020eacb0->mUnk_00[a0][1] = a2[1];
}
