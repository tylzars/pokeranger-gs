#include "main/code_0201f814.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0201e2f0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022000.h"
#include "main/code_02028e3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203e000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_020697b0.h"
#include "main/code_0200e724.h"
#include "unk_virtuals.h"
#include "main/code_0201fd68.h"
#include "main/code_0200910c.h"
#include "main/code_02062d28.h"

s32 func_0201f814(struct Unk0201e4f0 *a0) {
    if (a0->mUnk_af0 != 0) {
        return (s32) a0;
    }
    func_0201ee9c();
    a0->mUnk_af0 = 1;
    return 1;
}

void func_0201f838(struct Unk0201e4f0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if (a0->mUnk_af0 == 0) {
        v1 = a0->mUnk_10.mUnk_14 == 5;
        if (v1 == 0) {
            return;
        }
        v2 = a0->mUnk_10.mUnk_30 == 5;
        if (v2 == 0) {
            return;
        }
        v3 = a0->mUnk_10.mUnk_4c == 5;
        if (v3 == 0) {
            return;
        }
        v4 = a0->mUnk_10.mUnk_68 == 5;
        if (v4 == 0) {
            return;
        }
        func_0201eea0((struct Unk0201e4f0_2 *) a0);
        a0->mUnk_af0 = 1;
        return;
    }
    v5 = a0->mUnk_08;
    switch (v5) {
        case 0:
            break;
        case 1:
            a0->mUnk_0c = a0->mUnk_0c + 1;
            a0->mUnk_a74 = a0->mUnk_a74 + 0x8000;
            if (a0->mUnk_0c >= 7) {
                a0->mUnk_a7c = a0->mUnk_a7c + 0x8000;
            }
            v6 = a0->mUnk_0c;
            if (v6 != 0x13) {
                return;
            }
            a0->mUnk_0c = 0;
            a0->mUnk_08 = 2;
            return;
        case 2:
            a0->mUnk_0c = a0->mUnk_0c + 1;
            a0->mUnk_a74 = a0->mUnk_a74 - 0x1000;
            a0->mUnk_a7c = a0->mUnk_a7c - 0x1000;
            v7 = a0->mUnk_0c;
            if (v7 != 4) {
                return;
            }
            data_020b617c.func_02021b1c(0x6a, 0);
            a0->mUnk_0c = 0;
            a0->mUnk_08 = 3;
            return;
        case 3:
            v8 = a0->mUnk_0c + 1;
            a0->mUnk_0c = v8;
            if (v8 != 0x1e0) {
                return;
            }
            a0->mUnk_0c = 0;
            a0->mUnk_08 = 4;
            return;
        case 4:
            a0->mUnk_0c = a0->mUnk_0c + 1;
            v9 = a0->mUnk_a74;
            if (v9 > -0x38000) {
                a0->mUnk_a74 = v9 - 0x8000;
            }
            v10 = a0->mUnk_a7c;
            if (v10 > -0x38000) {
                a0->mUnk_a7c = v10 - 0x8000;
            }
            v11 = a0->mUnk_0c;
            if (v11 != 0x13) {
                return;
            }
            func_0200b8f8(&a0->mUnk_1f0);
            func_0200b8f8(&a0->mUnk_278);
            a0->mUnk_08 = 0;
            a0->mUnk_0c = 0;
            a0->mUnk_04 = 5;
            return;
        default:
            return;
    }
}

void func_0201fa20(s32 *a0) {
    struct R6Pair {
        s32 x;
        s32 y;
    };
    func_02020f70((struct Unk02020f70 *) (((R6Pair *) a0)->x), ((R6Pair *) a0)->y);
}

UnkStruct_0201fa34::UnkStruct_0201fa34() {}

UnkStruct_0201fa34::~UnkStruct_0201fa34() {}

struct Unk020b6158 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern struct Unk020b6158 data_020b6158;
struct Unk0201fad4Vec {
    u8 *mUnk_00;
    s32 mUnk_04;
    s32 mUnk_08;
};
struct Unk0201fad4Pair {
    s32 mUnk_pad00;
    struct Unk0201fad4Vec mUnk_00;
    u8 mUnk_0c[0x1000];
    s32 pad[2];
    struct Unk0201fad4Vec mUnk_1018;
    u8 mUnk_1024[0x10c4 - 0x1024];
};
struct Unk0201fad4Item {
    u8 pad[0xc];
    s32 mUnk_0c;
    u8 pad10[8];
};
struct Unk0201fad4Obj {
    u8 pad0[0x1c];
    struct Unk0201fad4Item *mUnk_1c;
    s32 mUnk_20;
    u8 pad24[0x148 - 0x24];
    u8 mUnk_148[0x1000];
    struct Unk0201fad4Vec mUnk_1148;
    struct Unk0201fad4Pair mUnk_1154[2];
    s32 mUnk_32dc, mUnk_32e0, mUnk_32e4;
    u8 pad32e8[0x347c - 0x32e8];
    s32 mUnk_347c;
    s32 mUnk_3480;
    u8 pad3484[0x34a4 - 0x3484];
    u8 mUnk_34a4[0x88];
    s32 mUnk_352c;
    s32 mUnk_3530;
    s32 mUnk_3534;
    s32 mUnk_3538;
    s32 mUnk_353c;
    s32 mUnk_3540;
};
static inline void init0201fad4(struct Unk0201fad4Vec *v, void *buf, s32 cap) {
    v->mUnk_00 = (u8 *) buf;
    v->mUnk_08 = cap;
    v->mUnk_04 = 0;
}
void UnkStruct_0201fa34::func_0201fad4(s32 a1, s32 a2) {
    s32 a0 = (s32) this;
    struct Unk0201fad4Obj *o = (struct Unk0201fad4Obj *) a0;

    ((UnkStruct_0201fa34 *) a0)->func_02021394(a1);
    if (a2 != 0) {
        o->mUnk_347c = 1;
        ((UnkStruct_0201fa34 *) a0)->func_020215a8(a2);
    } else {
        o->mUnk_347c = 0;
    }
    o->mUnk_3480 = 0;
    data_020b6158.mUnk_00 = a0;
    data_020b6158.mUnk_04 = 0;
    func_02020d98((struct Unk02020d98Z *) a0);
    for (s32 i = 0; i < o->mUnk_20; i++) {
        o->mUnk_1c[i].mUnk_0c = i;
    }
    init0201fad4(&o->mUnk_1148, o->mUnk_148, 0x400);
    for (s32 j = 0; j < 2; j++) {
        init0201fad4(&o->mUnk_1154[j].mUnk_00, o->mUnk_1154[j].mUnk_0c, 0x400);
        init0201fad4(&o->mUnk_1154[j].mUnk_1018, o->mUnk_1154[j].mUnk_1024, 0x28);
    }
    o->mUnk_32dc = 0;
    o->mUnk_32e0 = 0;
    o->mUnk_32e4 = 0;
    func_0200ce64((struct Unk0200ce64 *) (s32) ((u8 *) &data_020ab4a0));
    ((CFieldCaptureLine *) (s32) ((u8 *) &data_020b6d20))->func_0203eac0();
    data_020b6d20.mUnk_04 = 0x1000;
    data_020b6d20.mUnk_c14 = 0x7fff;
    func_020697b0();
    ((UnkStruct_0201fa34 *) a0)->func_0201fd58();
    func_02021070((struct Unk02021070W *) a0);
    o->mUnk_352c = (s32) func_0200e724((struct Unk0200e724Z *) o->mUnk_34a4, 0x1900, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
    o->mUnk_3530 = (s32) func_0200e724((struct Unk0200e724Z *) o->mUnk_34a4, 0x1901, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
    ((UnkStruct_0201fd68 *) a0)->func_02020d10(0);
    o->mUnk_3534 = 0;
    o->mUnk_3538 = 0;
    o->mUnk_3540 = 0;
}

struct Unk02077058_3 {
    /* 00 */ struct Unk02078064 *mUnk_00;
    /* 04 */ struct Unk02078064 *mUnk_04;
};

struct Unk020cfca8_3 {
    /* 00 */ struct Unk0208bdf4 *mUnk_00;
    /* 04 */ u8 mUnk_04[0x14];
};

struct Unk020c6594_4 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 (*mUnk_3c)(...);
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0x1c];
    /* 064 */ s32 mUnk_64;
    /* 068 */ struct Unk020c6594_4 *mUnk_68;
    /* 06c */ s32 mUnk_6c;
    /* 070 */ u32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ struct Unk020c6594_4 *mUnk_7c;
    /* 080 */ struct Unk020c6594_4 *mUnk_80;
    /* 084 */ struct Unk020cfca8_3 *mUnk_84;
    /* 088 */ struct Unk02077058_3 mUnk_88;
    /* 090 */ s32 *mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ struct Unkov004_022a6e84 *mUnk_a4;
    /* 0a8 */ u8 pad_a8[0x8];
    /* 0b0 */ struct Unk02078ce0 *mUnk_b0;
    /* 0b4 */ s32 (*mUnk_b4)(...);
    /* 0b8 */ u8 pad_b8[0x8];
    /* 0c0 */ struct Unk020cfca8_3 mUnk_c0;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ struct Unkov004_02273d24 *mUnk_dc;
    /* 0e0 */ u8 pad_e0[0x4];
    /* 0e4 */ u8 mUnk_e4[0x44];
    /* 128 */ Unk0200e724Z mUnk_128;
    /* 160 */ u8 pad_160[0xc];
    /* 16c */ CActorManage mUnk_16c;
    /* 180 */ u8 pad_180[0x340];
    /* 4c0 */ s32 mUnk_4c0;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ struct Unk020cfca8_3 mUnk_4c8;
    /* 4e0 */ u8 mUnk_4e0[0x4];
};

struct Unk0201fcec_2 {
    /* 0000 */ u8 pad_00[0x3370];
    /* 3370 */ s32 mUnk_3370;
    /* 3374 */ s32 mUnk_3374;
    /* 3378 */ s32 mUnk_3378;
    /* 337c */ struct Unk020c6594_4 mUnk_337c;
};

void func_0201fcec(struct Unk0201fcec_2 *a0) {
    data_020b617c.func_020220ac(0xed, 0);
    func_02020ed0((struct Unk0201fcec *) a0);
    func_0200ce84((s32) (&data_020ab4a0));
    a0->mUnk_337c.mUnk_16c.func_02012868();
    func_0200e588(&a0->mUnk_337c.mUnk_128);
}

void UnkStruct_0201fa34::func_0201fd40() {
    mUnk_3470 = 1;
    mUnk_3484 = 0;
}

void UnkStruct_0201fa34::func_0201fd58() {
    mUnk_3470 = 0;
}

struct Unk020b6158 data_020b6158;
