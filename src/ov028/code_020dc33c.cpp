#include "ov028/code_020dc33c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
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
#include "ov028/code_020d34e4.h"

typedef s32 (*FN)(...);

const u8 data_ov028_020dc998[24] = {0, 0, 0x42, 0, 4, 0, 1, 0, 0, 0, 0x66, 0, 6, 0, 1, 0, 0, 0, 0xaa, 0, 8, 0, 1, 0};
const u8 data_ov028_020dc9b0[48] = {0, 0, 0xe,  0, 5, 0, 1, 0, 0x3c, 0, 0x4b, 0, 7,    0,    1,   0,
                                    0, 0, 0x69, 0, 4, 0, 1, 0, 0,    0, 0x8d, 0, 6,    0,    1,   0,
                                    0, 0, 0xa9, 0, 8, 0, 1, 0, 0x80, 0, 0x2d, 0, 0xff, 0xff, 0xd, 0};
u8 data_ov028_020dd654[16] = "LoadResource";
u8 data_ov028_020dd6bc[20] = "GameTitleScene.cpp";
u8 data_ov028_020dd6d0[12] = "title_init";
u8 data_ov028_020dd6dc[36] = {0x74, 0x69, 0x74, 0x6c, 0x65, 0x5f, 0x6d, 0x61, 0x69, 0x6e, 0, 0, 0, 0, 0, 0, 0, 0,
                              0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0};

void func_ov028_020dc33c(s32 a0) {
    CBGText *v2 __attribute__((aligned(4)));
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u8 sp20[32];
    s32 z9;

    ((s32(*)(...)) func_ov028_020d2854)(*(s32 *) ((u8 *) ((u8 *) &data_ov028_020dd700)), 0x10000e8, v5);
    func_02008e30((struct Unk02008e30_2 *) (s32) ((u8 *) &data_020aa714), 0, 0, 0xe, 0x1000117);
    func_02008e30((struct Unk02008e30_2 *) (s32) ((u8 *) &data_020aa714), 0, 1, 0xe, 0x1000117);
    func_02008e30((struct Unk02008e30_2 *) (s32) ((u8 *) &data_020aa714), 0, 0, 0xf, 0x1000116);
    v2 = new CBGText();
    func_02006544(v2, 2, 4, 1);
    v2->func_v2(1);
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
        v7 = func_ov028_020dc530((s32) a0, (s32) v2, (s32) data_ov028_020dc9b0, (s32) 6, (s32) 0xe0);
        func_ov028_020dbf40((struct Unkov028_020db9d8 *) a0, (char *) (s32) sp20);
        func_02006818(v2, 0, 9, 3, 0x10, 9, v7, -1, 0, 0xe, 0x1000115, 0);
        v8 = (s32) sp20;
        v2->func_v3(0, 4, 3, 1, (const void *) v8, 0);
    } else {
        func_ov028_020dc530((s32) a0, (s32) v2, (s32) data_ov028_020dc998, (s32) 3, (s32) 0xe0);
    }
    delete v2;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | 0x204 | 0xc000;
}

s32 func_ov028_020dc530(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct func_ov028_020dc530_entry {
        s16 mUnk_00, mUnk_02, mUnk_04, mUnk_06;
    };
    struct func_ov028_020dc530_names {
        char m[5][32];
    };
    struct func_ov028_020dc530_names names = {0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0x75, 0x65, 0, 0, 0, 0, 0, 0, 0, 0,
                                              0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0x75, 0x65, 0, 0, 0, 0, 0, 0, 0, 0,
                                              0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0x6f, 0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                              0x50, 0x72, 0xc3, 0xb3, 0x6c, 0x6f, 0x67, 0x6f, 0, 0, 0, 0, 0, 0, 0, 0,
                                              0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0};
    struct func_ov028_020dc530_entry *e = (struct func_ov028_020dc530_entry *) a2;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v15;

    for (s32 v8 = 0; v8 < a3; v8++) {
        v9 = e[v8].mUnk_04;
        if (v9 == -1) {
            v10 = *(s32 *) ((u8 *) ((u8 *) &data_020bd32c)) + (*(s32 *) ((u8 *) ((u8 *) &data_020bd32c) + 4) << 2);
            v11 = v10 + 4;
            if (*(u16 *) ((u8 *) v10 + 0x32) == 2) {
                switch (func_0205eb40((Unk020bd32c *) (s32) ((u8 *) &data_020bd32c))) {
                    case 1:
                        v11 = (s32) names.m[0];
                        break;
                    case 2:
                        v11 = (s32) names.m[1];
                        break;
                    case 3:
                        v11 = (s32) names.m[2];
                        break;
                    case 4:
                        v11 = (s32) names.m[3];
                        break;
                    case 5:
                        v11 = (s32) names.m[4];
                        break;
                }
            }
        } else {
            v11 = (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x10000e8, v9);
        }
        v12 = (func_0206ac44((NNSG2dFont *) func_02008fb8((s32) ((u8 *) &data_020aa750), 0x1000115), 0,
                             (const u8 *) v11, 0) +
               0xf) /
                  0x10
              << 1;
        v15 = (e[v8].mUnk_02 & 7) > 4 ? 3 : 2;
        if (e[v8].mUnk_00 == 0) {
            func_02006818((CBGText *) a1, 0, v12, v15, 0x10 - (v12 >> 1), e[v8].mUnk_02 >> 3, a4, -1, 0, 0xe, 0x1000115,
                          0);
            ((UnkVirtuals *) a1)->func_v3(0, v12 << 2, e[v8].mUnk_02 & 7, e[v8].mUnk_06, v11, 1);
        } else {
            func_02006818((CBGText *) a1, 0, v12, v15, e[v8].mUnk_00 >> 3, e[v8].mUnk_02 >> 3, a4, -1, 0, 0xe,
                          0x1000115, 0);
            ((UnkVirtuals *) a1)->func_v3(0, e[v8].mUnk_00 & 7, e[v8].mUnk_02 & 7, e[v8].mUnk_06, v11, 0);
        }
        a4 += v12 + (v12 << 1);
    }
    return a4;
}

CGameTitleScene::CGameTitleScene() {}

CGameTitleScene::~CGameTitleScene() {}

struct Unkov028_020dc7f4Z {
    /* 00 */ s32 pad_00[14];
    /* 38 */ s32 (*mUnk_38)(...);
};

struct Unkov028_020dc7f4X {
    /* 00 */ struct Unkov028_020dc7f4Z *mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ s32 mUnk_10;
    /* 14 */ CDemoContext *mUnk_14;
};

extern u8 data_ov028_020dd654[];
extern u8 data_ov028_020dd6bc[];
extern u8 data_ov028_020dd6d0[];
extern u8 data_ov028_020dd6dc[];

void CGameTitleScene::func_v10() {
    struct Unkov028_020dc7f4X *a0 = (struct Unkov028_020dc7f4X *) this;
    func_02002960((void *) (*(s32 *) &data_020aa2d4), 0, (void *) data_ov028_020dd6bc, 0x36,
                  (void *) data_ov028_020dd654);
    CDemoContext *gp;

    gp = a0->mUnk_14 = &data_ov028_020dd710.mUnk_00;
    a0->mUnk_10 = (s32) gp->func_v0(7);
    a0->mUnk_14->mUnk_1b4.mUnk_0c = 7;
    ((UnkVirtuals *) a0)->func_v14();
    func_ov028_020d7884((s32) &a0->mUnk_14->mUnk_1e0, (s32) 0x69f);
    func_ov028_020d78c4((s32) &a0->mUnk_14->mUnk_1e0);
    func_ov028_020d7910((s32) &a0->mUnk_14->mUnk_1e0, (s8 *) data_ov028_020dd6d0);
    func_ov028_020d78e0((s32) &a0->mUnk_14->mUnk_1e0, (s8 *) data_ov028_020dd6dc);
    func_020224f0(((u8 *) &data_020b61b0), 0, 0x1e, 1);
    func_020224f0(((u8 *) &data_020b61b0), 1, 0x1e, 1);
}

void CGameTitleScene::func_v14() {
    s32 v1;

    func_02065930(0xe, (u8 *) ((s32) data_ov028_020dceb4));
    data_020b617c.func_02021d6c(0xfb);
    func_ov028_020d233c((struct Unkov028_020d233c *) (*(s32 *) ((u8 *) this + 0x14)));
    v1 = *(s32 *) ((u8 *) this + 0x10);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1)))(v1, *(s32 *) ((u8 *) this + 0x14));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 0x14) + 0x1c4) = 0;
}

void (*data_ov028_020dceb4[66])(void) = {
    (void (*)(void)) func_ov028_020d3248, (void (*)(void)) func_ov028_020d3280, (void (*)(void)) func_ov028_020d329c,
    (void (*)(void)) func_ov028_020d32b8, (void (*)(void)) func_ov028_020d32e0, (void (*)(void)) func_ov028_020d3324,
    (void (*)(void)) func_ov028_020d3354, (void (*)(void)) func_ov028_020d3380, (void (*)(void)) func_ov028_020d33b0,
    (void (*)(void)) func_ov028_020d33d4, (void (*)(void)) func_ov028_020d33f8, (void (*)(void)) func_ov028_020d3438,
    (void (*)(void)) func_ov028_020d3490, (void (*)(void)) func_ov028_020d34e4, (void (*)(void)) func_ov028_020d353c,
    (void (*)(void)) func_ov028_020d3570, (void (*)(void)) func_ov028_020d3594, (void (*)(void)) func_ov028_020d35c4,
    (void (*)(void)) func_ov028_020d35e4, (void (*)(void)) func_ov028_020d3624, (void (*)(void)) func_ov028_020d366c,
    (void (*)(void)) func_ov028_020d36b4, (void (*)(void)) func_ov028_020d36e8, (void (*)(void)) func_ov028_020d3724,
    (void (*)(void)) func_ov028_020d376c, (void (*)(void)) func_ov028_020d37b4, (void (*)(void)) func_ov028_020d37cc,
    (void (*)(void)) func_ov028_020d382c, (void (*)(void)) func_ov028_020d3850, (void (*)(void)) func_ov028_020d3874,
    (void (*)(void)) func_ov028_020d389c, (void (*)(void)) func_ov028_020d38c4, (void (*)(void)) func_ov028_020d38f4,
    (void (*)(void)) func_ov028_020d391c, (void (*)(void)) func_ov028_020d3930, (void (*)(void)) func_ov028_020d3958,
    (void (*)(void)) func_ov028_020d3990, (void (*)(void)) func_ov028_020d39b8, (void (*)(void)) func_ov028_020d39f0,
    (void (*)(void)) func_ov028_020d3a18, (void (*)(void)) func_ov028_020d3a38, (void (*)(void)) func_ov028_020d3a64,
    (void (*)(void)) func_ov028_020d3a80, (void (*)(void)) func_ov028_020d3acc, (void (*)(void)) func_ov028_020d3b04,
    (void (*)(void)) func_ov028_020d3b34, (void (*)(void)) func_ov028_020d3bb0, (void (*)(void)) func_ov028_020d3bcc,
    (void (*)(void)) func_ov028_020d3bfc, (void (*)(void)) func_ov028_020d3c10, (void (*)(void)) func_ov028_020d3c24,
    (void (*)(void)) func_ov028_020d3c44, (void (*)(void)) func_ov028_020d3c80, (void (*)(void)) func_ov028_020d3cc0,
    (void (*)(void)) func_ov028_020d3cdc, (void (*)(void)) func_ov028_020d3cf8, (void (*)(void)) func_ov028_020d3d14,
    (void (*)(void)) func_ov028_020d3d2c, (void (*)(void)) func_ov028_020d3d48, (void (*)(void)) func_ov028_020d3d64,
    (void (*)(void)) func_ov028_020d3d80, (void (*)(void)) func_ov028_020d3d9c, (void (*)(void)) func_ov028_020d3db8,
    (void (*)(void)) func_ov028_020d3dd4, (void (*)(void)) func_ov028_020d3df4, 0};
