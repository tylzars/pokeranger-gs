#include "main/code_0200191c.h"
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
#include "unk_virtuals.h"

struct Unk020aa18c_2 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x88];
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u16 mUnk_90;
    /* 092 */ u8 mUnk_92;
    /* 093 */ u8 pad_93[0x1];
    /* 094 */ void *mUnk_94;
    /* 098 */ u8 pad_98[0x48];
    /* 0e0 */ void *mUnk_e0;
    /* 0e4 */ u8 pad_e4[0x40];
    /* 124 */ s32 mUnk_124;
};

struct Unk0200191c {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x8e];
    /* 92 */ u8 mUnk_92;
};

extern u8 data_020a1dc4[];
extern struct Unk020aa18c_2 *data_020aa18c;
s32 func_020015b4(...);

struct Unk0200191c *func_0200191c(struct Unk0200191c *a0) {
    a0->mUnk_00 = data_020a1dc4;
    ((UnkStruct_020018e0 *) a0)->func_02001afc();
    data_020aa18c = 0;
    func_020015b4(a0);
    return a0;
}

struct Unk0200191c *func_02001954(struct Unk0200191c *a0) {
    a0->mUnk_00 = data_020a1dc4;
    ((UnkStruct_020018e0 *) a0)->func_02001afc();
    data_020aa18c = 0;
    func_020015b4(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk02001994C {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02001994 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02001994C mUnk_18[2];
    /* 38 */ s32 mUnk_38[2];
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x4b];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ u8 pad_90[0x2];
    /* 92 */ u8 mUnk_92;
};

struct Unk02001994B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk02001994Z_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

s32 func_02001994(struct Unk02001994 *a0, struct Unk02001994B *a1) {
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
            TP_GetCalibratedPoint((TPData *) a1, (const TPData *) &sp0);
        } else {
            a1->mUnk_00 = 0;
            a1->mUnk_02 = 0;
            a1->mUnk_04 = 0;
            a1->mUnk_06 = 3;
        }
    } else {
        a1->mUnk_00 = 0;
        a1->mUnk_02 = 0;
        a1->mUnk_06 = 0;
        a1->mUnk_04 = 0;
        a0->mUnk_40 = a0->mUnk_40 ^ 1;
        if (a0->mUnk_8c != 0 && PM_GetLCDPower() == 1) {
            v2 = a0->mUnk_40;
            if (a0->mUnk_38[v2] != 0) {
                a1->mUnk_00 = a0->mUnk_18[v2].mUnk_00;
                a1->mUnk_02 = a0->mUnk_18[a0->mUnk_40].mUnk_02;
                a1->mUnk_06 = 0;
                a1->mUnk_04 = 1;
            }
        } else {
            a1->mUnk_06 = 3;
            a0->mUnk_38[a0->mUnk_40] = 0;
        }
        a0->mUnk_8c = 0;
    }
    return 1;
}

void func_02001ab8(struct Unk02001854 *a0) {
    if (a0->mUnk_92 != 1) {
        func_0207f424(0, 4, (void *) (a0->mUnk_42), 9);
        TP_WaitBusy(2);
        func_0207f8f4(2);
    }
    a0->mUnk_92 = 1;
}

s32 UnkStruct_020018e0::func_02001afc() {
    if (mUnk_92 == 1) {
        func_0207f524();
        TP_WaitBusy(4);
        func_0207f8f4(4);
    }
    mUnk_92 = 0;
    return 1;
}

s32 func_02001798(...);

// non-matching: regs: 13 words differ (first +0x38)
void func_02001b34(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v9;
    s32 v10;
    u8 sp0[8];

    v1 = *(s32 *) ((u8 *) ((struct Unk020aa18c_2 **) &data_020aa18c));
    if ((*(s32 *) ((u8 *) ((struct Unk020aa18c_2 **) &data_020aa18c))) == 0) {
        return;
    }
    if (*(u8 *) ((u8 *) v1 + 0x92) != 1) {
        return;
    }
    v2 = *(u8 *) ((u8 *) v1 + 0x40) ^ 1;
    if (*(s32 *) ((u8 *) v1 + 0x8c) == 0) {
        func_02001798(v1, v2);
    }
    v4 = ((s32(*)(...)) func_0207f5bc)();
    v5 = 0;
    v3 = 0;
    v6 = v1 + 0x18 + (v2 << 4);
    v7 = v1 + 0x42;
    do {
        v9 = v4 - v5;
        if (v9 < 0) {
            v9 += 9;
        }
        v10 = (v1 + 0x42) + (v9 << 3);
        if (*(u16 *) ((u8 *) v10 + 6) == 0 && *(u16 *) ((u8 *) v10 + 4) != 0) {
            ((s32(*)(...)) TP_GetCalibratedPoint)(sp0, v10);
            v3++;
            *(u16 *) ((u8 *) v6) = *(u16 *) ((u8 *) sp0);
            *(u16 *) ((u8 *) v6 + 2) = *(u16 *) ((u8 *) sp0 + 2);
            v6 += 4;
        }
        v5++;
    } while (v5 < 4);
    *(s32 *) ((u8 *) v1 + (v2 << 2) + 0x38) = v3;
    *(s32 *) ((u8 *) v1 + 0x8c) = 1;
}

extern u8 data_020a1e0c[];
s32 func_020014bc(...);

void **func_02001c1c(void **a0) {
    func_020014bc(a0);
    *a0 = data_020a1e0c;
    return a0;
}

s32 func_02001c50(s32 a0) {
    ((s32(*)(...)) func_020015b4)();
    func_0200119c((void *) a0);
    return a0;
}

struct Unk02001c6c {
    /* 00 */ u8 pad_00[0x42];
    /* 42 */ u16 mUnk_42;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ u16 mUnk_48;
};

struct Unk02001c6cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

s32 func_02001c6c(struct Unk02001c6c *a0, struct Unk02001c6cB *a1) {
    a1->mUnk_00 = a0->mUnk_42;
    a1->mUnk_02 = a0->mUnk_44;
    a1->mUnk_04 = a0->mUnk_46;
    a1->mUnk_06 = a0->mUnk_48;
    return 1;
}

s32 UnkStruct_020a1ddc::func_v3(struct Unk02001994X *a1) {
    return 0;
}

UnkStruct_020a1ddc::~UnkStruct_020a1ddc() {}

extern u8 data_020a1ddc[];
s32 func_020018e0(...);

struct Unk020aa18c_2 *func_02001c9c(struct Unk020aa18c_2 *a0) {
    func_020018e0(a0);
    func_02001c1c(&a0->mUnk_94);
    func_020014bc(&a0->mUnk_e0);
    a0->mUnk_e0 = data_020a1ddc;
    a0->mUnk_124 = 0;
    return a0;
}

s32 func_02001c3c(...);

s32 func_02001ce8(s32 a0) {
    ((s32(*)(...)) func_020015b4)(a0 + 0xe0);
    func_02001c3c(a0 + 0x94);
    ((struct Unk0200191c * (*) (...)) func_0200191c)(a0);
    return a0;
}

void func_02001d10(struct Unk02001854 *a0, s32 a1) {
    TPCalibrateParam b0;

    TP_Init();
    if (TP_GetUserInfo(&b0) == 0) {
        func_020793c0();
    }
    TP_SetCalibrateParam(&b0);
    if (a1 != 0) {
        func_02001ab8(a0);
    }
    func_02001854(a0, -1);
}

struct Unk02001854_2 {
    /* 00 */ struct Unk02001d64 *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 pad_18[0x2a];
    /* 42 */ u8 mUnk_42[0x50];
    /* 92 */ u8 mUnk_92;
    /* 93 */ u8 pad_93[0x1];
    /* 94 */ struct Unk02001d64D *mUnk_94;
    /* 98 */ u8 pad_98[0x48];
    /* e0 */ struct Unk02001d64E *mUnk_e0;
};

struct Unk02001d64 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unk02001d64D {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unk02001d64E {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_02001d64(struct Unk02001854_2 *a0) {
    struct Unk02001d64D **v1;
    struct Unk02001d64E **v2;

    ((UnkVirtuals *) a0)->func_v2();
    v1 = &a0->mUnk_94;
    ((UnkVirtuals *) v1)->func_v2();
    v2 = &a0->mUnk_e0;
    ((UnkVirtuals *) v2)->func_v2();
}

s32 func_02001d9c(s32 a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0 + 0x124);
    switch (v1) {
        case 0:
            return a0;
        default:
            return a0;
        case 1:
            return (s32) a0 + 0x94;
        case 2:
            return (s32) a0 + 0xe0;
    }
}

extern u8 data_020a1e3c[];

void func_02001de8(void **a0) {
    *a0 = data_020a1e3c;
}

UnkStruct_02001de8::~UnkStruct_02001de8() {}

s32 func_02001e44(...);
s32 func_02001e7c(...);

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 6 words differ (first +0x4)
void func_02001e10(s32 *a0) {
    *(vu16 *) 0x4000208 = 1;
    func_02001e44(a0, 0);
    func_02001e7c(a0, 0);
}

s32 func_02001ec4(...);

void func_02001e44(s32 a0, s32 a1) {
    if (a1 != 0) {
        ((s32(*)(...)) OS_SetIrqFunction)(1, a1);
    } else {
        ((s32(*)(...)) OS_SetIrqFunction)(1, func_02001ec4);
    }
    OS_EnableIrqMask(1);
    GX_VBlankIntr(1);
}

s32 func_02001ee0(...);

void func_02001e7c(s32 a0, s32 a1) {
    if (a1 != 0) {
        ((s32(*)(...)) OS_SetIrqFunction)(2, a1);
        OS_EnableIrqMask(2);
        GX_HBlankIntr(1);
        return;
    }
    ((s32(*)(...)) OS_SetIrqFunction)(2, func_02001ee0);
    OS_DisableIrqMask(2);
    GX_HBlankIntr(0);
}

struct Unk02076ae4_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk027e0000_3 {
    /* 0000 */ s32 mUnk_00[3552];
    /* 3780 */ s32 mUnk_3780;
    /* 3784 */ u8 pad_3784[0x7f8];
    /* 3f7c */ s32 mUnk_3f7c;
    /* 3f80 */ struct Unk02076ae4_3 mUnk_3f80;
    /* 3f81 */ u8 pad_3f81[0x77];
    /* 3ff8 */ s32 mUnk_3ff8;
};

void func_02001ec4(void) {
    (*(struct Unk027e0000_3 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 =
        (*(struct Unk027e0000_3 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 | 1;
}

void func_02001ee0(void) {
    (*(struct Unk027e0000_3 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 =
        (*(struct Unk027e0000_3 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 | 2;
}

struct Unk02001efc {
    /* 000 */ struct Unk02001efcB *mUnk_00;
    /* 004 */ u8 pad_04[0x664];
    /* 668 */ u16 mUnk_668;
    /* 66a */ u16 mUnk_66a;
};

struct Unk02001efcB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unk02001efc *func_02001efc(struct Unk02001efc *a0) {
    struct Unk02001efc *v1;
    struct Unk02001efc *v2;
    struct Unk02001efc *v3;

    if (!a0) {
        return a0;
    }
    v1 = (Unk02001efc *) (a0->mUnk_668 != a0->mUnk_66a);
    if (!v1) {
        return v1;
    }
    do {
        v2 = (Unk02001efc *) (((UnkVirtuals *) a0)->func_v2());
        if (v2) {
            return v2;
        }
        v3 = (Unk02001efc *) (a0->mUnk_668 != a0->mUnk_66a);
    } while (v3);
    return v3;
}

void func_02001f6c(struct Unk02001f6c *a0) {
    a0->mUnk_0c = func_0207d6e4(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
}

struct Unk02001f84 {
    /* 00 */ struct Unk020a1e78_49 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020a1e78_49 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

extern struct Unk020a1e78_49 data_020a1e78;

void func_02001f84(struct Unk02001f84 *a0) {
    a0->mUnk_00 = &data_020a1e78;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
}

UnkStruct_02001f84::~UnkStruct_02001f84() {
    func_02002038((struct Unk02002038Z *) this);
}

struct Unk0200bb78 **func_0200200c(struct Unk0200200cZ *a0, struct Unk0200bb78 **a1, s32 a2, s32 a3) {
    func_02002038((struct Unk02002038Z *) a0);
    a0->mUnk_0c = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    return a0->mUnk_0c;
}

void func_02002038(struct Unk02002038Z *a0) {
    void *v1;

    if (a0->mUnk_08 == 0 && (v1 = a0->mUnk_0c) != 0) {
        func_02001124(v1);
        a0->mUnk_0c = 0;
    }
    a0->mUnk_0c = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
}

struct Unk020b7c7c_6 {
    /* 00 */ struct Unk020a1e78_49 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78_49 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

extern struct Unk020a1e78_49 data_020a1e9c;

struct Unk020b7c7c_6 *func_02002078(struct Unk020b7c7c_6 *a0) {
    ((s32(*)(...)) func_02001f84)(a0);
    a0->mUnk_00 = &data_020a1e9c;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    return a0;
}

struct Unk02012ae0_54 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_54 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_94 {
    /* 00 */ struct Unk020a1e78_49 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02029a00_53 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_54 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_54 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_53 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_54 {
    /* 000 */ struct Unk020a1e78_49 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_53 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_54 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_54 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_54 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_53 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_94 mUnk_260;
    /* 298 */ struct Unk02012ae0_54 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk02001fa4_54 *func_02001fec(...);

struct Unk02001fa4_54 *func_020020d0(struct Unk02001fa4_54 *a0) {
    a0->mUnk_00 = ((struct Unk020a1e78_49 *) &data_020a1e9c);
    func_02002150((struct Unk02002150Z *) a0);
    func_02001fec(a0);
    return a0;
}

struct Unk02001fa4_54 *func_020020f8(struct Unk02001fa4_54 *a0) {
    a0->mUnk_00 = ((struct Unk020a1e78_49 *) &data_020a1e9c);
    func_02002150((struct Unk02002150Z *) a0);
    ((struct Unk02001fa4_54 * (*) (...)) func_02001fec)(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk02001fa4_54 *func_02002128(struct Unk02001fa4_54 *a0) {
    a0->mUnk_00 = ((struct Unk020a1e78_49 *) &data_020a1e9c);
    func_02002150((struct Unk02002150Z *) a0);
    ((struct Unk02001fa4_54 * (*) (...)) func_02001fec)(a0);
    return a0;
}

void func_02002150(struct Unk02002150Z *a0) {
    if ((u32) (a0->mUnk_14 - 1) <= 3) {
        func_02002800(data_020aa2d4, a0);
    }
    a0->mUnk_14 = 0;
    func_02002038((struct Unk02002038Z *) a0);
}

extern u8 data_020a1eb0[];

// non-matching: regs, sched: 6 words differ (first +0x20)
void func_02002190(s32 a0) {
    s32 v1;
    u32 v2;
    u32 v3;

    *(s32 *) ((u8 *) a0) = (s32) data_020a1eb0;
    *(s32 *) ((u8 *) a0 + 4) = 0;
    *(s32 *) ((u8 *) a0 + 8) = 0;
    *(s32 *) ((u8 *) a0 + 0xc) = 0;
    *(u16 *) ((u8 *) a0 + 0x668) = 0;
    v1 = (s32) a0 + 0x26c;
    *(u16 *) ((u8 *) a0 + 0x66a) = 0;
    v2 = v1 + 0x400;
    v3 = v1 + 0x6400;
    do {
        *(s32 *) ((u8 *) v2 + 4) = 0;
        v2 += 0x60;
    } while (v2 < v3);
    *(s32 *) ((u8 *) ((u8 *) &data_020aa2d4)) = a0;
}

void **func_020021e8(void **a0) {
    *a0 = data_020a1eb0;
    ((UnkStruct_02002190 *) a0)->func_0200236c();
    data_020aa2d4 = 0;
    return a0;
}

void func_02002218(UnkStruct_02002190 *a0) {
    MIi_CpuClearFast(0, a0->mUnk_666c, 0xc0);
    a0->mUnk_66d0 = 2;
    MIi_CpuClearFast(0, &a0->mUnk_60[0], 0x3c0);
}

struct Unk0207d590_3 {
    /* 00 */ struct Unk0207bb44 *mUnk_00;
    /* 04 */ struct Unk0207d590_3 *mUnk_04;
    /* 08 */ struct Unk0207d1bc *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk02002254 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0207d590_3 mUnk_08;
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

s32 func_02002254(struct Unk02002218 *a0, u32 a1, char *a2, s32 a3) {
    s32 v1;
    struct Unk02002254 *v2;
    s32 v3;

    v1 = a0->mUnk_668 != a0->mUnk_66a;
    if (v1 != 0) {
        return 0;
    }
    v2 = &a0->mUnk_60[a1];
    a0->mUnk_04 = 1;
    if ((s32) FS_ConvertPathToFileID((FSFileID *) v2, (const char *) a2) == 0) {
        return 0;
    }
    FS_InitFile((FSFile *) &v2->mUnk_08);
    ((s32(*)(...)) FS_OpenFileFast)(&v2->mUnk_08, v2->mUnk_00, v2->mUnk_04);
    func_0207d6e4((FSFile *) &v2->mUnk_08, (void *) v2->mUnk_50, 0x20);
    if (a3 != 0) {
        v3 = v2->mUnk_5c * func_020029a0((struct Unk020029a0 *) a0, a1);
        v2->mUnk_70 = (s32) func_020010ec(v3, 4);
        FS_SeekFile((FSFile *) &v2->mUnk_08, v2->mUnk_54, 0);
        func_0207d6e4((FSFile *) &v2->mUnk_08, (void *) v2->mUnk_70, v3);
    }
    v2->mUnk_74 = 1;
    return 1;
}

void func_02002330(UnkStruct_02002190 *a0, s32 a1) {
    void *v1;

    v1 = a0->mUnk_60[a1].mUnk_70;
    if (v1 != 0) {
        func_02001124(v1);
    }
    MIi_CpuClearFast(0, &a0->mUnk_60[a1], 0x78);
}

void UnkStruct_02002190::func_0200236c() {
    s32 v1;

    v1 = 0;
    mUnk_04 = v1;
    mUnk_0c = v1;
    mUnk_08 = v1;
    mUnk_668 = v1;
    mUnk_66a = v1;
    do {
        func_02002330(this, v1);
        v1++;
    } while (v1 < 8);
}
