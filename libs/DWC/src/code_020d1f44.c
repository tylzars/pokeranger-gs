#include "code_020d1f44.h"

void func_02001124(void *a0);
extern struct Unkov027_020d1f44 *data_ov027_020eaca0;
void func_ov027_020d29b4(void);
s32 func_ov027_020d4b68(s32 a0, u8 *a1, s32 a2);
s32 func_ov027_020d5118(void);
void func_ov027_020d1edc(s32 a0);
void func_ov027_020d2974(s32 a0);
struct Unkov027_020d14c8 *func_ov027_020d1484(s32 a0);
s32 func_ov027_020d503c(s32 a0);
s32 func_ov027_020d52f0(void);
void func_ov027_020d11fc(void);

void func_ov027_020d1f44(void (*a0)(void), s32 a1) {
    data_ov027_020eaca0->mUnk_1c = a0;
    data_ov027_020eaca0->mUnk_20 = a1;
}

void func_ov027_020d1f60(void) {
    s32 v1;
    s32 v2;

    if (func_ov027_020d503c(func_ov027_020d52f0()) == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        data_ov027_020eaca0->mUnk_3bd[v1] = v2;
        v1++;
    } while (v1 < 0x10);
    func_ov027_020d11fc();
    func_ov027_020d1f44(func_ov027_020d1fb4, 0);
}

void func_ov027_020d1fb4(void) {
    u16 v1;

    for (v1 = 0; v1 < 0x10; v1++) {
        if (data_ov027_020eaca0->mUnk_24[v1] == 0 && func_ov027_020d503c(v1) == 1) {
            data_ov027_020eaca0->mUnk_24[v1] = func_ov027_020d1484(v1);
        }
    }
}

void func_ov027_020d2014(void) {
    struct Unkov027_020d1f44 *v1;
    void (*v2)(void);

    v1 = data_ov027_020eaca0;
    if (v1 != 0 && (v2 = v1->mUnk_1c) != 0 && v1->mUnk_22 == 0) {
        v2();
    }
}

void func_ov027_020d2048(void *a0, s32 a1) {
    if (func_ov027_020d5118() != 0) {
        return;
    }
    func_ov027_020d2974(a1);
    func_ov027_020d1edc((s32) a0);
    func_ov027_020d1f44(func_ov027_020d1f60, 0);
}

void func_ov027_020d2084(void *a0, s32 a1) {
    func_ov027_020d4b68(0x16, a0, a1);
}

void func_ov027_020d209c(s32 a0) {
    if (data_ov027_020eaca0->mUnk_23 != a0) {
        return;
    }
    data_ov027_020eaca0->mUnk_3bc = 1;
}

s32 func_ov027_020d20bc(void) {
    return sizeof(data_ov027_020eaca0->mUnk_64);
}

u8 *func_ov027_020d20c4(void) {
    return data_ov027_020eaca0->mUnk_64;
}

void func_ov027_020d20d8(s32 a0) {
    data_ov027_020eaca0->mUnk_3bd[a0] = 1;
}

void func_ov027_020d20f4(void) {
    if (data_ov027_020eaca0 != 0) {
        func_02001124(data_ov027_020eaca0);
    }
    data_ov027_020eaca0 = 0;
    func_ov027_020d29b4();
}
