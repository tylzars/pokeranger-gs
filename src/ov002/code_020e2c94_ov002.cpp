#include "ov002/code_020e2c94_ov002.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d2f50.h"
#include "code_0208cfc4.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "main/code_0201071c.h"
#include "ov002/code_02105590.h"
#include "main/code_0205b768.h"

void UnkStruct_020f63c8::func_v17(s32 a1) {
    mUnk_7da = a1;
}

struct Unk0201157c {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mUnk_3c;
};

struct Unkov002_020e2ca0 {
    /* 000 */ struct Unkov002_020e2ca0B *mUnk_00;
    /* 004 */ u8 pad_04[0x144];
    /* 148 */ struct Unk0201157c mUnk_148;
};

struct Unkov002_020e2ca0B {
    /* 00 */ u8 pad_00[0x44];
    /* 44 */ s32 (*mUnk_44)(...);
};

void func_ov002_020e2ca0(struct Unkov002_020e2ca0 *a0) {
    ((UnkStruct_020a28f4 *) &a0->mUnk_148)->func_0201157c();
    ((UnkVirtuals *) a0)->func_v17(0x7fff);
}

void UnkStruct_02121170::func_v3() {}

struct Unkov002_020e2cd0Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_020e2cd0Y {
    /* 000 */ struct Unkov002_020e2cd0Z mUnk_00[232];
    /* 3a0 */ s32 mUnk_3a0;
};

struct Unkov002_020e2cd0X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e2cd0W {
    /* 0000 */ struct Unkov002_020e2cd0X *mUnk_00;
    /* 0004 */ s32 pad_04[1960];
    /* 1ea4 */ u8 mUnk_1ea4[0xa0];
    /* 1f44 */ s32 mUnk_1f44;
    /* 1f48 */ s32 pad_1f48[143];
    /* 2184 */ s32 mUnk_2184;
    /* 2188 */ s32 pad_2188[76];
    /* 22b8 */ u16 mUnk_22b8;
};

struct Unkov002_020e2cd0V {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020e2cd0U {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
};

extern struct Unkov002_020e2cd0V data_020bd32c;
extern u8 data_ov002_02126138[];
s32 func_0205a6a4(...);
s32 func_ov002_02106860(...);

// non-matching: size: 20 bytes larger (0x1f8 vs 0x1e4); 54 words differ (first +0x10)
void func_ov002_020e2cd0(struct Unkov002_020e2cd0Y *a0, struct Unkov002_020e2cd0W *a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov002_020e2cd0Z *v2;
    struct Unkov002_020e2cd0V *v3;
    s32 v4;
    struct Unkov002_020e2cd0V *v6;
    s32 v8;
    struct Unkov002_020e2cd0V *v9;
    s32 v11;
    struct Unkov002_020e2cd0V *v12;
    s32 v14;
    struct Unkov002_020e2cd0V *v16;
    s32 v17;
    s32 v18;

    v1 = 0;
    do {
        v2 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v2 + 0x48) = -1;
        v1++;
        *(s32 *) ((u8 *) v2 + 0x88) = 0;
    } while (v1 < 0x10);
    ((s32(*)(...)) func_02012ae0)(data_ov002_02126138);
    ((s32(*)(...)) func_0200e978)(a1->mUnk_1ea4);
    ((s32(*)(...)) func_02010a04)(((UnkVirtuals *) a1)->func_v11(-1), 0, 0);
    ((s32(*)(...)) func_ov002_02105cac)(a1->mUnk_1f44);
    if (((s32(*)(...)) func_0205c3a4)(&data_020bd32c, 0xb) == 0 &&
        ((s32(*)(...)) func_0205c3a4)(&data_020bd32c, 0x12) == 0 &&
        ((s32(*)(...)) func_0205c3a4)(&data_020bd32c, 0x13) == 0) {
        func_0205a6a4(a1->mUnk_2184, 1, 0);
    } else {
        v3 = &data_020bd32c;
        v4 = v3->mUnk_00[v3->mUnk_04];
        if ((u32) (v4 << 0x1a) >> 0x1f == 0) {
            if ((u32) (v4 << 0x1a) >> 0x1f == 0 && a1->mUnk_22b8 == 0 && (u32) (v4 << 0x18) >> 0x1f == 0) {
                func_0205a6a4(a1->mUnk_2184, 1, 1);
            } else {
                func_0205a6a4(a1->mUnk_2184, 1, 0);
            }
        }
    }
    if ((u32) (a0->mUnk_3a0 << 0x1f) >> 0x1f != 0) {
        v6 = &data_020bd32c;
        v8 = v6->mUnk_04;
        v6->mUnk_00[v8] = v6->mUnk_00[v8] | 0x200;
    }
    if ((u32) (a0->mUnk_3a0 << 0x1e) >> 0x1f != 0) {
        v9 = &data_020bd32c;
        v11 = v9->mUnk_04;
        v9->mUnk_00[v11] = v9->mUnk_00[v11] | 0x8000;
    }
    if ((u32) (a0->mUnk_3a0 << 0x1d) >> 0x1f != 0) {
        v12 = &data_020bd32c;
        v14 = v12->mUnk_04;
        v12->mUnk_00[v14] = v12->mUnk_00[v14] | 0x10000;
    }
    func_ov002_02106860((((struct Unkov002_020e2cd0U *) &data_ov002_02129980)));
    v16 = &data_020bd32c;
    v17 = v16->mUnk_08;
    if (v17 << 0x1e >> 0x1f != 0) {
        return;
    }
    v16->mUnk_08 = v17 | 2;
    if (!(((struct Unkov002_020e2cd0U *) &data_ov002_02129980))) {
        return;
    }
    if ((((struct Unkov002_020e2cd0U *) &data_ov002_02129980))->mUnk_04 != 1) {
        return;
    }
    v18 = (((struct Unkov002_020e2cd0U *) &data_ov002_02129980))->mUnk_0c;
    if (v18 == 0) {
        return;
    }
    ((s32(*)(...)) func_ov002_0210779c)(v18, 1);
}

s32 func_ov002_020e2eb4(UnkStruct_02121170 *a0) {
    return a0->mUnk_cc <= 5;
}

void func_ov002_020e2ec8(UnkStruct_02121170 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_48[a1] = a2;
    a0->mUnk_88[a1] = a3;
    if (func_ov002_020e2eb4(a0) == 0) {
        a0->mUnk_cc = 4;
    }
}

struct Unkov002_020e2ef0Z_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1f];
};

struct Unkov002_020e2ef0Y_2 {
    /* 000 */ s32 pad_00[51];
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0[2];
    /* 0d8 */ struct Unkov002_020e2ef0Z_2 mUnk_d8[2];
    /* 118 */ s32 mUnk_118[1];
};

// non-matching: order: 1 word differs (first +0x14)
void func_ov002_020e2ef0(struct Unkov002_020e2ef0Y_2 *a0, s32 a1, s32 a2, s8 *a3) {
    u16 v1;

    v1 = a1;
    if (v1 >= 2) {
        return;
    }
    a0->mUnk_d0[v1] = a2;
    a0->mUnk_118[v1] = a1;
    if (a3 != 0) {
        ((s32(*)(...)) func_0208cfc4)(&a0->mUnk_d8[v1], a3, 0x20);
    } else {
        a0->mUnk_d8[v1].mUnk_00 = 0;
    }
    if (((s32(*)(...)) func_ov002_020e2eb4)(a0) == 0) {
        a0->mUnk_cc = 4;
    }
}
