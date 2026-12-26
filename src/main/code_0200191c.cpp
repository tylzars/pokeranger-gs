#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "registers.h"
#include "code_02068e10.h"
#include "code_020792f0.h"
#include "code_0207d6e4.h"
#include "code_0207f3d4.h"
#include "code_0207f524.h"
#include "code_0207f5cc.h"
#include "code_0207f8f4.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "tp.h"
#include "code_020805a0.h"
#include "code_02076810.h"
#include "code_0207699c.h"
#include "code_020731b8.h"
#include "vertical_and_horizontal_blank_interrupts.h"
#include "os_interrupt.h"
#include "ov004/code_02297bc0.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "fs_file_seek.h"
#include "main/code_02001000.h"

CTouchPanelDirect::~CTouchPanelDirect() {
    func_02001afc();
    data_020aa18c = 0;
}

struct Unk02001994Z_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

s32 CTouchPanelDirect::func_v3(struct Unk02001994X *a1) {
    CTouchPanelDirect *a0 = this;
    Unk02001994X *b1 = a1;
    struct Unk02001994Z_2 *v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk02001994Z_2 sp0;

    if (a0->mUnk_92 == 0) {
        if (PM_GetLCDPower() == 1) {
            v1 = &sp0;
            v1->mUnk_00 = 0;
            v1->mUnk_02 = 0;
            v1->mUnk_04 = 0;
            v1->mUnk_06 = 0;
            do {
                TP_RequestSamplingAsync();
            } while (func_0207f3d4((TPData *) v1) != 0);
            TP_GetCalibratedPoint((TPData *) b1, (const TPData *) &sp0);
        } else {
            b1->mUnk_00 = 0;
            b1->mUnk_02 = 0;
            b1->mUnk_04 = 0;
            b1->mUnk_06 = 3;
        }
    } else {
        b1->mUnk_00 = 0;
        b1->mUnk_02 = 0;
        b1->mUnk_06 = 0;
        b1->mUnk_04 = 0;
        a0->mUnk_40 = a0->mUnk_40 ^ 1;
        if (a0->mUnk_8c != 0 && PM_GetLCDPower() == 1) {
            v2 = a0->mUnk_40;
            if (a0->mUnk_38[v2] != 0) {
                b1->mUnk_00 = a0->mUnk_18[v2].mUnk_00;
                b1->mUnk_02 = a0->mUnk_18[a0->mUnk_40].mUnk_02;
                b1->mUnk_06 = 0;
                b1->mUnk_04 = 1;
            }
        } else {
            b1->mUnk_06 = 3;
            a0->mUnk_38[a0->mUnk_40] = 0;
        }
        a0->mUnk_8c = 0;
    }
    return 1;
}

void UnkStruct_02001d9c::func_02001ab8() {
    struct Unk02001854 *a0 = (struct Unk02001854 *) this;
    if (a0->mUnk_92 != 1) {
        func_0207f424(0, 4, (void *) (a0->mUnk_42), 9);
        TP_WaitBusy(2);
        func_0207f8f4(2);
    }
    a0->mUnk_92 = 1;
}

s32 CTouchPanelDirect::func_02001afc() {
    if (mUnk_92 == 1) {
        func_0207f524();
        TP_WaitBusy(4);
        func_0207f8f4(4);
    }
    mUnk_92 = 0;
    return 1;
}

void func_02001b34(void) {
    s32 v1;
    s32 v6;
    s32 v3;
    s32 v5;
    s32 v4;
    s32 v2;
    s32 v7;
    s16 v9;
    s32 v10;
    u8 sp0[8];

    v1 = *(s32 *) &data_020aa18c;
    if ((*(s32 *) &data_020aa18c) == 0) {
        return;
    }
    if (((struct Unk02001798 *) v1)->mUnk_92 != 1) {
        return;
    }
    v2 = ((struct Unk02001798 *) v1)->mUnk_40 ^ 1;
    if (((struct Unk02001798 *) v1)->mUnk_8c == 0) {
        func_02001798((struct Unk02001798 *) v1, v2);
    }
    v4 = func_0207f5bc();
    v3 = 0;
    v6 = v1 + 0x18 + (v2 << 4);
    v7 = v1 + 0x42;
    for (v5 = 0; v5 < 4; v5++) {
        v9 = v4 - v5;
        if (v9 < 0) {
            v9 += 9;
        }
        v10 = (v1 + 0x42) + (v9 << 3);
        if (((TPData *) v10)->validity == 0 && ((TPData *) v10)->touch != 0) {
            TP_GetCalibratedPoint((TPData *) sp0, (const TPData *) v10);
            v3++;
            ((Unk02001798A *) v6)->mUnk_00 = ((TPData *) sp0)->x;
            ((Unk02001798A *) v6)->mUnk_02 = ((TPData *) sp0)->y;
            v6 += 4;
        }
    }
    ((struct Unk02001798 *) v1)->mUnk_38[v2] = v3;
    ((struct Unk02001798 *) v1)->mUnk_8c = 1;
}

CTouchPanelEmulator::CTouchPanelEmulator() {}

CTouchPanelEmulator::~CTouchPanelEmulator() {}

s32 CTouchPanelEmulator::func_v3(struct Unk02001994X *a1) {
    CTouchPanelEmulator *a0 = this;
    Unk02001994X *b1 = a1;
    b1->mUnk_00 = a0->mUnk_42;
    b1->mUnk_02 = a0->mUnk_44;
    b1->mUnk_04 = a0->mUnk_46;
    b1->mUnk_06 = a0->mUnk_48;
    return 1;
}

s32 CTouchPanelNone::func_v3(struct Unk02001994X *a1) {
    return 0;
}

UnkStruct_02001c9c::UnkStruct_02001c9c() : mUnk_124(0) {}

UnkStruct_02001c9c::~UnkStruct_02001c9c() {}

void UnkStruct_02001d9c::func_02001d10(s32 a1) {
    TPCalibrateParam b0;

    TP_Init();
    if (TP_GetUserInfo(&b0) == 0) {
        func_020793c0();
    }
    TP_SetCalibrateParam(&b0);
    if (a1 != 0) {
        ((UnkStruct_02001d9c *) (((struct Unk02001854 *) this)))->func_02001ab8();
    }
    ((UnkStruct_02001d9c *) (((struct Unk02001854 *) this)))->func_02001854(-1);
}

void UnkStruct_02001d9c::func_02001d64() {
    Unk02001854 *a0 = (Unk02001854 *) this;
    ((CTouchPanel *) a0)->func_v2();
    ((CTouchPanel *) &a0->mUnk_94)->func_v2();
    ((CTouchPanel *) &a0->mUnk_e0)->func_v2();
}

s32 func_02001d9c(s32 a0) {
    s32 v1;

    v1 = ((struct Unk020aa18c *) a0)->mUnk_124;
    switch (v1) {
        case 0:
            return a0;
        default:
            return a0;
        case 1:
            return (s32) & ((struct Unk020aa18c *) a0)->mUnk_94;
        case 2:
            return (s32) & ((struct Unk020aa18c *) a0)->mUnk_e0;
    }
}

extern Unk020a1e78 data_020a1e9c;

struct Unk02002254 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0207d590 mUnk_08;
    /* 44 */ u8 pad_44[0xc];
    /* 50 */ u8 mUnk_50[0x4];
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x4];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u8 pad_60[0x10];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk02002218 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x58];
    /* 0060 */ struct Unk02002254 mUnk_60[12];
    /* 0600 */ u8 pad_600[0x68];
    /* 0668 */ u16 mUnk_668;
    /* 066a */ u16 mUnk_66a;
    /* 066c */ u8 pad_66c[0x6000];
    /* 666c */ u8 mUnk_666c[0x64];
    /* 66d0 */ s32 mUnk_66d0;
};

struct Unk020aa18c *data_020aa18c;
