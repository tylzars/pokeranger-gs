#include "ov003/code_020fc174.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0201f814.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov002/code_021125c8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fb4a8.h"
#include "ov003/code_020fcd54.h"
#include "main/code_02006ae4.h"
#include "main/code_02022580.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205aab0.h"
#include "main/code_0201071c.h"
#include "main/code_02003060.h"

u8 data_ov003_0211c504[12] = "ProcMain";
u8 data_ov003_0211c558[32] = "CaptureCheckReleaseState.cpp";

static inline UnkStruct_020fc174 *func_ov003_020fc174_inline() {
    for (s32 i = 0; i < 4; i++) {
        UnkStruct_020fc174 *a = ((UnkStruct_020fc174 **) data_ov003_0211e230)[i];

        if (a != NULL && a->mUnk_159 != 0 && a->mUnk_158 == 0) {
            return a;
        }
    }
    return NULL;
}

s32 CCaptureCheckReleaseState::func_ov003_020fc174(struct Unkov003_020fc174B *a1, s32 a2, struct Unkov003_0211df3c *a3,
                                                   u8 *a4) {
    UnkStruct_020fc174 *a;
    BOOL b;
    struct Unkov003_020d1d38T *c;

    data_020aa19c.func_02001d9c();
    a = func_ov003_020fc174_inline();
    switch (mUnk_16) {
        case 0:
            if (a1->mUnk_08->mUnk_10 == 0) {
                func_02010668(
                    (void *) mUnk_30,
                    (void *) ((struct Unk0200e61cZ *) func_0200e61c(
                        (struct Unkov003_0211e4dc_70 *) &data_ov003_0211e4dc, mUnk_38->mUnk_0c + 0x6b7, 0xff, 0xc)),
                    0);
                mUnk_30->func_v5(1, 1);
                mUnk_30->func_v9(0x80000, 0x60000);
                mUnk_30->func_v7();
                data_020b617c.func_02021c8c();
                data_020b617c.func_02021d6c(0x87);
                func_0205a3a4((struct Unk0205a3a4Z *) data_020bd31c, 2);
                func_0201da34((s32) &data_020b4da4);
                func_0201c65c((void *) &data_020b4da4, 1, 0, 1);
                func_0201e190((u8 *) &data_020b4da4);
                data_020aa2d4->func_02002960(1, (void *) ((void *) data_ov003_0211c558), 0xee,
                                             (void *) ((void *) data_ov003_0211c504));
                mUnk_08 = func_0200910c((void *) &data_020aa770, 0x10000e9);
                mUnk_0c = func_0200910c((void *) &data_020aa770, 0x100010e);
                mUnk_10 = 0;
                mUnk_16 = 1;
            }
            break;
        case 1:
            if (func_0200937c((struct Unk02009370 *) mUnk_08) != 0 &&
                func_0200937c((struct Unk02009370 *) mUnk_0c) != 0) {
                if (((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d4088() == 0) {
                    func_020097c4(1, 0, 0);
                }
                func_0201cccc(&data_020b4da4, (struct Unk02026704Y *) 0x10000e9, 0x24, 0, 1, 0, 0, 1, 0);
                mUnk_30->func_v6();
                mUnk_10 = 0;
                mUnk_16 = 2;
            }
            break;
        case 2:
            if (func_0201ceac((struct Unk0201ceacY *) &data_020b4da4) == 0 && data_020b4da4.func_0201cfa4() == 0) {
                c = &data_020b7ad8;
                b = FALSE;
                if (data_020b4da4.func_0201d5ac() == 1) {
                    c->mUnk_04 = 1;
                } else {
                    c->mUnk_04 = 0;
                    if (mUnk_3c->mUnk_32 == 0x11) {
                        b = TRUE;
                    }
                }
                func_0201cec8((struct Unk02006d08 *) &data_020b4da4);
                if (b && a->func_v2() < a->func_v4()) {
                    func_0200e9cc((void *) &data_ov003_0211e4dc, 0x1940, 1, 0x45, 0, 0, 0, 0, 0, 0);
                    mUnk_10 = 0;
                    mUnk_16 = 4;
                } else {
                    data_020b61b0.func_02022538(0, 30, 1);
                    data_020b61b0.func_02022538(1, 30, 1);
                    mUnk_10 = 0;
                    mUnk_16 = 7;
                }
            }
            break;
        case 4:
            if (++mUnk_10 == 10) {
                func_0201e030((s32) &data_020b4da4);
            }
            if (mUnk_10 == 20) {
                func_0201cccc(&data_020b4da4, (struct Unk02026704Y *) 0x10000e9, 0x25, 0, 1, 0, 0, 1, 0);
                mUnk_10 = 0;
                mUnk_16 = 5;
            }
            break;
        case 5:
            if (func_0201ceac((struct Unk0201ceacY *) &data_020b4da4) == 0 && data_020b4da4.func_0201cfa4() == 0) {
                func_0201cec8((struct Unk02006d08 *) &data_020b4da4);
                if (data_020b4da4.func_0201d5ac() == 1) {
                    struct Unk0205a3a4Z *b = (struct Unk0205a3a4Z *) data_020bd31c;

                    if (b->mUnk_1614 == 2) {
                        b->mUnk_1618 = 0;
                        func_0205a3a4(b, 4);
                    }
                    mUnk_16 = 6;
                    mUnk_17 = 0;
                    mUnk_10 = 0;
                } else {
                    data_020b61b0.func_02022538(0, 30, 1);
                    data_020b61b0.func_02022538(1, 30, 1);
                    mUnk_10 = 0;
                    mUnk_16 = 7;
                }
            }
            break;
        case 6:
            func_ov003_020fc6b8(a1);
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                a4[1] = 200;
                ((UnkStruct_020fb8a8 *) a3)->func_v2(a4, 1);
                return 1;
            }
            break;
    }
    if (data_020b617c.func_02021c7c(0x57) == 0 && data_020b617c.func_02021c7c(0x58) == 0) {
        data_020b617c.func_020219b4(0x58);
        data_020b617c.func_02021b1c(0x57, 0);
    }
    return 0;
}

struct Unk0208cfc4_11 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_11 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_11 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8C_11 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_11 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_15 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_11 mUnk_148;
};

struct Unk02057ec8F_11 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_11 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_11 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_15 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_11 mUnk_148;
};

struct Unkov003_020fc130 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ struct Unkov003_020fc130C *mUnk_1c;
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ CActor *mUnk_30;
    /* 34 */ CActor *mUnk_34;
    /* 38 */ struct Unkov003_020fc174C_m *mUnk_38;
    /* 3c */ struct Unkov003_020fc6b8C *mUnk_3c;
};

struct Unkov003_020fc174C_m {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
};

struct Unkov003_020fc6b8C {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
};

extern u8 data_ov003_0211c504[];
extern u8 data_ov003_0211c558[];
s32 func_02021c8c(...);
s32 func_02021d6c(...);
s32 func_02021c7c(...);
s32 func_020219b4(...);
s32 func_02021b1c(...);

struct Unkov003_020fc6b8X {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
};

struct Unkov003_020fc6b8W {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ CActor *mUnk_30;
    /* 34 */ CActor *mUnk_34;
    /* 38 */ s32 pad_38[1];
    /* 3c */ struct Unkov003_020fc6b8X *mUnk_3c;
};

struct Unkov003_020fc6b8V {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov003_020fc6b8U {
    /* 000 */ struct Unkov003_020fc6b8V *mUnk_00;
    /* 004 */ s32 pad_04[85];
    /* 158 */ u8 mUnk_158;
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020fc6b8T {
    /* 0000 */ s32 pad_00[1414];
    /* 1618 */ s32 mUnk_1618;
    /* 161c */ s32 mUnk_161c;
};

s32 func_ov003_020fc6b8(struct Unkov003_020fc6b8W *a0) {
    s32 v11;
    s32 v2;
    struct Unkov003_020fc6b8U *v3;
    s32 v5;
    s32 v9;
    s32 v10;
    struct Unkov003_020fc6b8U **v1;

    Unk020031ac *v17;
    s32 v21;
    CActor *v22;
    CActor *v23;
    struct Unkov003_020fc6b8T *v24;

    v1 = (*(struct Unkov003_020fc6b8U ***) &data_ov003_0211e230);
    v2 = 0;
    while (TRUE) {
        v3 = v1[v2];
        if (!v3 || !v3->mUnk_159 || v3->mUnk_158 != 0) {
            v2++;
            if (v2 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    v5 = a0->mUnk_17;
    switch (v5) {
        case 0:
            a0->mUnk_10++;
            if (a0->mUnk_10 == 1) {
                a0->mUnk_34 = (CActor *) func_02012934((struct Unk02012934B *) a0->mUnk_1c, 0, 1);
                func_02010668((void *) a0->mUnk_34,
                              (void *) (s32) func_0200e61c(
                                  (struct Unkov003_0211e4dc_70 *) ((u8 *) &data_ov003_0211e4dc), 0x1940, 1, 0x45),
                              0);
            }
            if (a0->mUnk_10 == 5) {
                v9 = ((CCapturePlayerData *) v3)->func_v2();
                v10 = ((CCapturePlayerData *) v3)->func_v4();
                v11 = v9 + func_0205f3fc(a0->mUnk_3c->mUnk_31);
                if (v11 > v10) {
                    v11 = v10;
                }
                a0->mUnk_30->func_v5(0x10, 0);
                a0->mUnk_34->func_v5(1, 0);
                v17 = a0->mUnk_30->func_v11();
                a0->mUnk_34->func_v9(v17->mUnk_00, a0->mUnk_30->func_v11()->mUnk_04);
                a0->mUnk_34->func_v6();
                ((CCapturePlayerData *) v3)->func_v3(v11 & 0xff);
                func_0205d3ac((void *) ((u8 *) &data_020bd32c), v11);
                ((CPlayerGauge *) (*(struct Unkov003_020fc6b8T **) &data_020bd31c))->func_0205a3b0(0, v11);
                func_0201df04((UnkStruct_020b4da4 *) ((u8 *) &data_020b4da4), 0, a0->mUnk_3c->mUnk_2e);
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(0x11c);
                a0->mUnk_17 = 1;
                a0->mUnk_10 = 0;
            }
            break;
        case 1:
            if (func_0205ae88((struct Unk020b617c_33 *) (*(struct Unkov003_020fc6b8T **) &data_020bd31c)) == 0) {
                v21 = a0->mUnk_10 + 1;
                a0->mUnk_10 = v21;
                if (v21 == 3) {
                    v22 = a0->mUnk_30;
                    v22->func_v5(1, 0);
                    v23 = a0->mUnk_34;
                    v23->func_v7();
                    ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_020220ac(0x11c, 0);
                    v24 = (*(struct Unkov003_020fc6b8T **) &data_020bd31c);
                    if (func_0205ae88((struct Unk020b617c_33 *) v24) == 0) {
                        v24->mUnk_1618 = 0;
                        func_0205a3a4((struct Unk0205a3a4Z *) v24, 5);
                        v24->mUnk_161c = 0;
                    }
                }
                if (a0->mUnk_10 == 0xa) {
                    a0->mUnk_18 = 0;
                    func_0201cccc((void *) ((u8 *) &data_020b4da4), (struct Unk02026704Y *) 0x100010e, 0x19, 0, 1, 0, 0,
                                  1, 0);
                    a0->mUnk_17 = 2;
                }
            }
            break;
        case 2:
            if (func_ov003_020fc9fc((struct Unkov003_020fc130 *) a0) == 0) {
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                a0->mUnk_10 = 0;
                a0->mUnk_16 = 7;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_ov003_020fc9fc(struct Unkov003_020fc130 *a0) {
    s32 v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;
    CActor *v6;
    CActor *v7;
    CActor *v8;
    Unk020031ac sp4;

    UnkStruct_020b617c *pD = (UnkStruct_020b617c *) &data_020b617c;

    v1 = a0->mUnk_18;
    if (v1 == 0) {
        v2 = a0->mUnk_30;
        v2->func_v11();
        v3 = a0->mUnk_30;
        sp4.mUnk_04 = v3->func_v11()->mUnk_04;
        sp4.mUnk_00 = -0x40000;
        v4 = a0->mUnk_30;
        v4->func_v12(&sp4, 0x3000);
        func_02010968((void *) a0->mUnk_30, 0x6000);
        v5 = a0->mUnk_30;
        v5->func_v5(2, 0);
        func_020114d4((struct Unk020114d4_48 *) &a0->mUnk_30->mUnk_148, 3, 8, 0x7fff, 0);
        pD->func_020220cc(a0->mUnk_3c->mUnk_2e, 0x40);
        a0->mUnk_18 = 1;
    } else {
        switch (v1) {
            case 1:
                v6 = a0->mUnk_30;
                if (func_02003228(v6->func_v11()->mUnk_00 - 0x80000) >= 0x60000) {
                    func_02013d90((struct Unk02013d90_24 *) &a0->mUnk_30->mUnk_f0, 0x40000, 0x20, 0x40000);
                    a0->mUnk_18 = 2;
                }
                break;
            case 2:
                v7 = a0->mUnk_30;
                if (v7->func_v13() == 0) {
                    func_02011514((struct Unk020114d4 *) &a0->mUnk_30->mUnk_148, 1);
                    v8 = a0->mUnk_30;
                    v8->mUnk_f0.mUnk_08 = 0;
                    v8->mUnk_f0.mUnk_00 = v8->mUnk_f0.mUnk_00 & -0x80000001;
                    a0->mUnk_30->mUnk_130 = 0;
                    a0->mUnk_30->mUnk_128 = 0;
                    a0->mUnk_18 = 3;
                    return 0;
                }
                break;
            case 3:
                return 0;
        }
    }
    return 1;
}

void CCaptureCheckReleaseState::func_v4(struct Unkov003_020f953cY *a1) {
    CActorManage *v1;

    v1 = &mUnk_1c;
    v1->func_02012868();
}

void CCaptureCheckReleaseState::func_v3() {
    CActorManage *v1;

    v1 = &mUnk_1c;
    v1->func_v3();
}

CCaptureCheckReleaseState::~CCaptureCheckReleaseState() {}

CCaptureIntrusionState::CCaptureIntrusionState() {
    mUnk_08 = 0;
    mUnk_0c = 8;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_1c = 0;
    mUnk_20 = 0;
}

void CCaptureIntrusionState::func_v0(CCaptureContext *a1) {
    func_ov003_020d29a0(((s32) a1));
    func_02022538((s32) &data_020b61b0, 0, 5, 1);
    mUnk_18 = 0;
    func_ov003_020fcd44(0);
}

void CCaptureIntrusionState::func_v4(struct Unkov003_020f953cY *a1) {
    void *v1;

    v1 = mUnk_1c;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_1c = 0;
    }
    mUnk_20 = 0;
}

struct Unkov003_020fd260 *CCaptureIntrusionState::func_ov003_020fcc84() {
    s32 v1;

    for (v1 = 0; v1 < mUnk_20; v1++) {
        if (func_ov003_020fd2b4(&mUnk_1c[v1].mUnk_00) != 0) {
            return &mUnk_1c[v1];
        }
    }
    return 0;
}

void CCaptureIntrusionState::func_v1(struct Unkov003_020d2284 *a1, s32 a2) {
    u8 sp4[12];
    s32 i;

    func_ov003_020fcd54((CCaptureContext *) a1, a2, data_ov003_0211e234, sp4);
    for (i = 0; i < mUnk_20; i++) {
        func_ov003_020fd36c((struct Unkov003_020fd260_2 *) &mUnk_1c[i]);
    }
}

void CCaptureIntrusionState::func_ov003_020fcd44(s32 a1) {
    mUnk_08 = 0;
    mUnk_0c = a1;
}
