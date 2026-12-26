#include "code_020d2a3c.h"
#include "code_020d4d08.h"
#include "code_020d2934.h"

s32 func_ov027_020d52f0(void);
void func_ov027_020d2a24(void);
void func_ov027_020d3804(void);
s32 func_ov027_020d17f0(void);
void func_ov027_020d2a08(void (*a0)(void), s32 a1);

void func_ov027_020d2a3c(void) {
    struct SessionControlWork *v1;

    v1 = data_ov027_020eaca4;
    if (v1->mWaitTimer != 0) {
        v1->mWaitTimer--;
    }
    if (func_ov027_020d17f0() != 0 && data_ov027_020eaca4->mWaitTimer == 0) {
        func_ov027_020d3804();
        func_ov027_020d2a08(func_ov027_020d2a24, 0);
    }
}

extern u8 data_ov027_020ea9c8[];

void func_ov027_020d2a94(s32 a0, s32 a1, u8 *a2) {
    if (func_ov027_020d52f0() != 0) {
        return;
    }
    if (func_ov027_020d2a94_inline(data_ov027_020ea9c8, a2) != 0 && data_ov027_020eaca4->mUnk_3c == 0) {
        data_ov027_020ea9d0[0] = a0;
        func_ov027_020d4d08(7, data_ov027_020ea9d0);
    } else {
        data_ov027_020ea9d8[0] = a0;
        func_ov027_020d4d08(7, data_ov027_020ea9d8);
    }
}

void func_ov027_020d2b30(s32 a0, s32 a1, u8 *a2) {
    s32 v1;
    u32 i;
    s32 v2;

    v2 = 1;
    for (i = 1; i < 6; i++) {
        if (data_ov027_020ea9d0[i] != a2[i]) {
            v2 = 0;
            break;
        }
    }
    if (v2 != 0) {
        v1 = a2[0];
        if (v1 == func_ov027_020d52f0()) {
            data_ov027_020eaca4->mParentReply = 1;
        }
    } else {
        v2 = 1;
        for (i = 1; i < 6; i++) {
            if (data_ov027_020ea9d8[i] != a2[i]) {
                v2 = 0;
                break;
            }
        }
        if (v2 != 0) {
            v1 = a2[0];
            if (v1 == (u8) func_ov027_020d52f0()) {
                data_ov027_020eaca4->mParentReply = 2;
            }
        }
    }
}
u8 data_ov027_020ea9d0[6] = " GAME";
u8 data_ov027_020ea9c8[6] = "FREAK";
u8 data_ov027_020ea9d8[6] = " FULL";
