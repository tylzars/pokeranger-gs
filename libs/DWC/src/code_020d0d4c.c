#include "types.h"
#include "code_020d0d4c.h"

s32 func_ov027_020d0d4c(void) {
    return 0x401190;
}

struct Unkov027_020eac8cB_2 {
    /* 00 */ struct Unkov027_020d0e0c_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[8];
    /* 14 */ u8 mUnk_14;
};

struct Unkov027_020d0e0cB_2 {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ u8 pad_04[0x8];
};

struct Unkov027_020d0e0c_2 {
    /* 00 */ struct Unkov027_020d0e0cB_2 mUnk_00[1];
};

struct Unkov027_020d0d58Z_2 {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

extern struct Unkov027_020eac8cB_2 *data_ov027_020eac8c;
struct Unkov027_020eac8cB_2 *_Z13func_020010ecii();

void func_ov027_020d0d58(struct Unkov027_020d0e0c_2 *a0, s32 a1, s32 a2) {
    struct Unkov027_020eac8cB_2 **v1;
    s32 v2;
    struct Unkov027_020d0d58Z_2 *v3;

    if (!data_ov027_020eac8c) {
        data_ov027_020eac8c = _Z13func_020010ecii(0x18, 4);
    }
    v1 = &data_ov027_020eac8c;
    v2 = 0;
    (*v1)->mUnk_00 = a0;
    (*v1)->mUnk_04 = a1;
    (*v1)->mUnk_08 = a2;
    while (v2 < 8) {
        v3 = (struct Unkov027_020d0d58Z_2 *) ((u8 *) (*(&data_ov027_020eac8c)) + v2);
        v3->mUnk_0c = 0;
        v2++;
    }
    data_ov027_020eac8c->mUnk_14 = 0;
}
