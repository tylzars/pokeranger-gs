#include "ov028/code_020dc33c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_020652dc.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov028/code_020d1b80_ov028.h"
#include "main/code_02016094.h"
#include "ov028/code_020db7a4.h"
#include "ov028/code_020d2854.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "code_0206ac44.h"
#include "ov028/code_020d7418.h"
#include "unk_virtuals.h"

typedef s32 (*FN)(...);
extern const u8 data_ov028_020dc998[];
extern const u8 data_ov028_020dc9b0[];
s32 _Znwm(...);
s32 func_ov028_020dc530(...);

const u8 data_ov028_020dc998[24] = {0, 0, 0x42, 0, 4, 0, 1, 0, 0, 0, 0x66, 0, 6, 0, 1, 0, 0, 0, 0xaa, 0, 8, 0, 1, 0};
const u8 data_ov028_020dc9b0[48] = {0, 0, 0xe, 0, 5, 0, 1, 0, 0x3c, 0, 0x4b, 0, 7, 0, 1, 0, 0, 0, 0x69, 0, 4, 0, 1, 0, 0, 0, 0x8d, 0, 6, 0, 1, 0, 0, 0, 0xa9, 0, 8, 0, 1, 0, 0x80, 0, 0x2d, 0, 0xff, 0xff, 0xd, 0};
u8 data_ov028_020dd654[16] = "LoadResource";
u8 data_ov028_020dd6bc[20] = "GameTitleScene.cpp";
u8 data_ov028_020dd6d0[12] = "title_init";
u8 data_ov028_020dd6dc[36] = {0x74, 0x69, 0x74, 0x6c, 0x65, 0x5f, 0x6d, 0x61, 0x69, 0x6e, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

void func_ov028_020dc33c(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u8 sp20[32];
    s32 z9;

    ((s32(*)(...)) func_ov028_020d2854)(*(s32 *) ((u8 *) ((u8 *) &data_ov028_020dd700)), 0x10000e8, v5);
    ((s32(*)(...)) func_02008e30)((s32) ((u8 *) &data_020aa714), 0, 0, 0xe, 0x1000117);
    ((s32(*)(...)) func_02008e30)((s32) ((u8 *) &data_020aa714), 0, 1, 0xe, 0x1000117);
    ((s32(*)(...)) func_02008e30)((s32) ((u8 *) &data_020aa714), 0, 0, 0xf, 0x1000116);
    v1 = _Znwm(0x4c);
    v2 = v1;
    if (v2 != 0) {
        v2 = (s32) func_020064ac((UnkStruct_020064ac *) v1);
    }
    func_02006544((UnkStruct_020064ac *) v2, 2, 4, 1);
    v3 = v2;
    ((UnkVirtuals *) v3)->func_v2(1);
    if ((*(s32 *) ((u8 *) a0) & 4) != 0) {
        v4 = (s32) ((u8 *) &data_ov028_020dc980);
        v5 = 0;
        do {
            z9 = 1;
            v6 = (s32) a0 + (v5 << 3);
            *(s32 *) ((u8 *) v6 + 0x21c) = z9;
            v5++;
            *(s32 *) ((u8 *) v6 + 0x220) = v4;
            v4 += 8;
        } while (v5 < 3);
        v7 = func_ov028_020dc530(a0, v2, (s32) data_ov028_020dc9b0, 6, 0xe0);
        func_ov028_020dbf40((struct Unkov028_020db9d8 *) a0, (char *) (s32) sp20);
        func_02006818((UnkStruct_020064ac *) v2, 0, 9, 3, 0x10, 9, v7, -1, 0, 0xe, 0x1000115, 0);
        v8 = (s32) sp20;
        v9 = v2;
        ((UnkVirtuals *) v9)->func_v3(0, 4, 3, 1, v8, 0);
    } else {
        func_ov028_020dc530(a0, v2, (s32) data_ov028_020dc998, 3, 0xe0);
    }
    if (v2 != 0) {
        v10 = v2;
        ((UnkVirtuals *) v10)->func_v1();
    }
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | 0x204 | 0xc000;
}

extern u8 data_ov028_020dc9e0[];

s32 func_ov028_020dc530(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    u8 sp24[32];
    u8 sp44[32];
    u8 sp64[32];
    u8 sp84[32];
    u8 spa4[32];

    v1 = a4;
    s32 v2 = (s32)data_ov028_020dc9e0;
    v3 = (s32)sp24;
    v4 = a3;
    v5 = 0x50;
    for (;;) {
        if (v5 == 0)
            break;
        v6 = *(u8 *)((u8 *)v2);
        v7 = *(u8 *)((u8 *)v2 + 1);
        v2 += 2;
        *(u8 *)((u8 *)v3) = v6;
        *(u8 *)((u8 *)v3 + 1) = v7;
        v3 += 2;
        v5--;
    }
    for (v8 = 0; v8 < v4; v8++) {
        v9 = *(s16 *)((u8 *)a2 + (v8 << 3) + 4);
        if (v9 == -1) {
            v10 = *(s32 *)((u8 *)((u8 *) &data_020bd32c)) + (*(s32 *)((u8 *)((u8 *) &data_020bd32c) + 4) << 2);
            v11 = v10 + 4;
            if (*(u16 *)((u8 *)v10 + 0x32) == 2) {
                switch (((s32 (*)(...)) func_0205eb40)((s32)((u8 *) &data_020bd32c))) {
                case 1:
                    v11 = (s32)sp24;
                    break;
                case 2:
                    v11 = (s32)sp44;
                    break;
                case 3:
                    v11 = (s32)sp64;
                    break;
                case 4:
                    v11 = (s32)sp84;
                    break;
                case 5:
                    v11 = (s32)spa4;
                    break;
                }
            }
        } else {
            v11 = ((s32 (*)(...)) func_0200918c)(&data_020aa770, 0x10000e8, v9);
        }
        v12 = (((s32 (*)(...)) func_0206ac44)(((s32 (*)(...)) func_02008fb8)((s32)((u8 *) &data_020aa750), 0x1000115), 0, v11, 0) + 0xf) / 0x10 << 1;
        v13 = *(s16 *)((u8 *)a2 + (v8 << 3) + 2);
        v14 = *(s16 *)((u8 *)a2 + (v8 << 3));
        v15 = (v13 & 7) > 4 ? 3 : 2;
        if (v14 == 0) {
            ((s32 (*)(...)) func_02006818)(a1, 0, v12, v15, 0x10 - (v12 >> 1), v13 >> 3, v1, -1, 0, 0xe, 0x1000115, 0);
            v16 = (s32)a2 + (v8 << 3);
            ((UnkVirtuals *) a1)->func_v3(0, v12 << 2, *(s16 *)((u8 *)v16 + 2) & 7, *(s16 *)((u8 *)v16 + 6), v11, 1);
        } else {
            ((s32 (*)(...)) func_02006818)(a1, 0, v12, v15, v14 >> 3, v13 >> 3, v1, -1, 0, 0xe, 0x1000115, 0);
            v17 = (s32)a2 + (v8 << 3);
            ((UnkVirtuals *) a1)->func_v3(0, *(s16 *)((u8 *)a2 + (v8 << 3)) & 7, *(s16 *)((u8 *)v17 + 2) & 7, *(s16 *)((u8 *)v17 + 6), v11, 0);
        }
        v1 += v12 + (v12 << 1);
    }
    return v1;
}

UnkStruct_020dc7a4::UnkStruct_020dc7a4() {}

UnkStruct_020dc7a4::~UnkStruct_020dc7a4() {}

struct Unkov028_020dc7f4Z {
    /* 00 */ s32 pad_00[14];
    /* 38 */ s32 (*mUnk_38)(...);
};

struct Unkov028_020dc7f4Y {
    /* 000 */ FN *mUnk_00;
    /* 004 */ s32 pad_04[111];
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ s32 pad_1c4[7];
    /* 1e0 */ u8 mUnk_1e0[0x4];
};

struct Unkov028_020dc7f4X {
    /* 00 */ struct Unkov028_020dc7f4Z *mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unkov028_020dc7f4Y *mUnk_14;
};

extern u8 data_ov028_020dd654[];
extern u8 data_ov028_020dd6bc[];
extern u8 data_ov028_020dd6d0[];
extern u8 data_ov028_020dd6dc[];
extern struct Unkov028_020dc7f4Y data_ov028_020dd710;
s32 func_ov028_020d7884(...);

void func_ov028_020dc7f4(struct Unkov028_020dc7f4X *a0) {
    __typeof__(data_ov028_020dd710) *gp;

    func_02002960((void *) (*(s32 *) &data_020aa2d4), 0, (void *) data_ov028_020dd6bc, 0x36,
                  (void *) data_ov028_020dd654);
    gp = a0->mUnk_14 = &data_ov028_020dd710;
    a0->mUnk_10 = (*gp->mUnk_00)(&data_ov028_020dd710, 7);
    a0->mUnk_14->mUnk_1c0 = 7;
    ((UnkVirtuals *) a0)->func_v14();
    func_ov028_020d7884(a0->mUnk_14->mUnk_1e0, 0x69f);
    func_ov028_020d78c4((s32) a0->mUnk_14->mUnk_1e0);
    func_ov028_020d7910((s32) a0->mUnk_14->mUnk_1e0, (s8 *) data_ov028_020dd6d0);
    func_ov028_020d78e0((s32) a0->mUnk_14->mUnk_1e0, (s8 *) data_ov028_020dd6dc);
    func_020224f0(((u8 *) &data_020b61b0), 0, 0x1e, 1);
    func_020224f0(((u8 *) &data_020b61b0), 1, 0x1e, 1);
}

void UnkStruct_020dc7a4::func_v14() {
    s32 v1;

    func_02065930(0xe, (u8 *) ((s32) data_ov028_020dceb4));
    data_020b617c.func_02021d6c(0xfb);
    func_ov028_020d233c((struct Unkov028_020d233c *) (*(s32 *) ((u8 *) this + 0x14)));
    v1 = *(s32 *) ((u8 *) this + 0x10);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1)))(v1, *(s32 *) ((u8 *) this + 0x14));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 0x14) + 0x1c4) = 0;
}
