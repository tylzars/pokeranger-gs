#include "ov002/code_021131dc.h"
#include "code_02069274.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02045bb4.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_021125c8.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bab4.h"
#include "main/code_020422a4.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_02056bc8.h"
#include "ov002/code_0210e584.h"
#include "main/code_0201d73c.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"

struct Unk020a2368_4 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov002_02113304_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
};

struct Unkov002_02113408_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov002_02112ca0_2 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x4];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ u16 mUnk_2c;
    /* 002e */ u16 mUnk_2e;
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ u16 mUnk_38;
    /* 003a */ u8 pad_3a[0x2];
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ u16 mUnk_5c;
    /* 005e */ u8 pad_5e[0x2];
    /* 0060 */ struct Unkov002_02113304_3 mUnk_60;
    /* 0070 */ u16 mUnk_70;
    /* 0072 */ u16 mUnk_72;
    /* 0074 */ u8 pad_74[0x4];
    /* 0078 */ u8 mUnk_78[0x58];
    /* 00d0 */ s32 mUnk_d0;
    /* 00d4 */ struct Unkov002_02113408_3 mUnk_d4;
    /* 00d5 */ u8 pad_d5[0x13];
    /* 00e8 */ struct Unkov002_02113408B *mUnk_e8;
    /* 00ec */ struct Unkov002_02113408_3 *mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ struct Unkov002_02113460B *mUnk_fc;
    /* 0100 */ struct Unkov002_02113460B *mUnk_100;
    /* 0104 */ u8 mUnk_104[0x800];
    /* 0904 */ struct Unk020a2368_4 mUnk_904;
    /* 0905 */ u8 pad_905[0x7ff];
    /* 1104 */ u16 mUnk_1104[1];
};

struct Unkov002_021131dc {
    /* 00 */ struct Unkov002_021131dcB *mUnk_00;
    /* 04 */ struct Unkov002_021131dcC *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
};

struct Unkov002_021131dcB {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov002_021131dcC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

u8 data_ov002_02125620[16] = "ReleaseResource";
u8 data_ov002_02125688[24] = "CommuWaitingRoom.cpp";

// non-matching: frame, regs, order: 17 words differ (first +0x2c)
void func_ov002_021131dc(struct Unkov002_02112ca0_2 *a0, struct Unkov002_021131dc *a1) {
    struct Unkov002_021131dcB *v1;
    struct Unkov002_021131dcC *v2;
    u8 sp14[20];

    ((s32(*)(...)) func_020765e4)(sp14, a0->mUnk_10, 0x20);
    ((s32(*)(...)) func_02074cc8)(sp14, a1->mUnk_20);
    v1 = a1->mUnk_00;
    if (v1) {
        ((s32(*)(...)) func_02074e1c)(sp14, v1->mUnk_04, 1, v1->mUnk_20, v1->mUnk_24, a1->mUnk_08, a1->mUnk_0c, 1,
                                      (u16) v1->mUnk_0c * 0x8);
        v2 = a1->mUnk_04;
        ((s32(*)(...)) func_02074e70)(sp14, (a1->mUnk_10 * 0x10) + (((u32) (v2->mUnk_04 << 0x10) >> 0x10) << 3),
                                      v2->mUnk_00);
    } else {
        ((s32(*)(...)) func_02074e1c)(sp14, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    ((s32(*)(...)) func_02074ddc)(sp14, 0, 0, 3, a1->mUnk_14, a1->mUnk_18, a1->mUnk_1c);
    ((s32(*)(...)) func_02074cc8)(sp14, a1->mUnk_20);
    ((s32(*)(...)) func_02074ecc)(sp14);
    a0->mUnk_14 = ((s32(*)(...)) func_02076604)(sp14);
    ((s32(*)(...)) DC_FlushRange)(a0->mUnk_10, 0x20);
}

void func_ov002_02113304(struct Unkov002_02112ca0_2 *a0, struct Unkov002_02113304_3 *a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 sp0[20];

    a0->mUnk_18 = (s32) func_020010ec(a1->mUnk_04, 4);
    func_020765e4((struct Unk0207638cB *) sp0, (void *) a0->mUnk_18, a1->mUnk_04);
    v2 = a1->mUnk_0a;
    v3 = a1->mUnk_08;
    v4 = v2 << 0xc;
    v5 = v2 + a1->mUnk_0c << 0xc;
    v6 = v3 << 0xc;
    v7 = v3 + a1->mUnk_0e << 0xc;
    func_02074ea8(sp0, 1);
    func_02074cec(sp0, v4, v6);
    func_02074d30(sp0, 0, 0, 0);
    func_02074cec(sp0, v4, v7);
    func_02074d6c(sp0, 0, a1->mUnk_0e);
    func_02074cec(sp0, v5, v7);
    func_02074d6c(sp0, a1->mUnk_0c, a1->mUnk_0e);
    func_02074cec(sp0, v5, v6);
    func_02074d6c(sp0, a1->mUnk_0c, 0);
    func_02074ecc(sp0);
    a0->mUnk_1c = func_02076604((struct Unk0207638cB *) sp0);
}

struct Unkov002_02113408B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

void func_ov002_02113408(struct Unkov002_02112ca0_2 *a0) {
    struct Unkov002_02113408_3 *v1;
    s32 v2;

    func_0206bbd8(&a0->mUnk_d4, a0->mUnk_104, 0x10, 2, 4);
    v1 = &a0->mUnk_d4;
    v2 = a0->mUnk_d0;
    a0->mUnk_ec = v1;
    a0->mUnk_f0 = v2;
    a0->mUnk_f4 = 0;
    a0->mUnk_f8 = 0;
    a0->mUnk_e8->mUnk_04(v1, 0);
}

struct Unkov002_02113460Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov002_02113460Y_2 {
    /* 00 */ struct Unkov002_02113460Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov002_02113460X {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_02113460W {
    /* 0000 */ s32 pad_00[63];
    /* 00fc */ struct Unkov002_02113460Y_2 *mUnk_fc;
    /* 0100 */ struct Unkov002_02113460Y_2 *mUnk_100;
    /* 0104 */ s32 pad_104[512];
    /* 0904 */ struct Unkov002_02113460X mUnk_904;
    /* 0908 */ s32 pad_908[511];
    /* 1104 */ u16 mUnk_1104[1];
};

struct Unkov002_02113460V {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unkov002_02113460X *mUnk_14;
};

struct Unkov002_02113460U_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 *mUnk_0c;
};

extern u8 data_020ab020[];
extern u8 data_020ab240[];
struct Unkov002_02113460Y_2 *_Znwm(...);
s32 DC_FlushAll(...);
s32 func_0200c738(...);
s32 func_020697b0(...);

void func_ov002_02113460(struct Unkov002_02113460W *a0) {
    struct Unkov002_02113460Y_2 *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unkov002_02113460Y_2 *v4;
    struct Unkov002_02113460V sp14;
    struct Unkov002_02113460U_2 sp4;

    v1 = _Znwm(0x28);
    if (v1) {
        v1->mUnk_00 = ((struct Unkov002_02113460Z *) &data_020a2358);
        v1->mUnk_04 = 0;
        v1->mUnk_08 = 1;
        v1->mUnk_0c = 0;
        v1->mUnk_10 = 0;
        v1->mUnk_14 = 0;
        v1->mUnk_18 = 0;
        v1->mUnk_1a = 0;
        v1->mUnk_1c = 0;
        v1->mUnk_00 = ((struct Unkov002_02113460Z *) &data_020a2328);
        v1->mUnk_20 = 0;
        v1->mUnk_24 = 0;
    }
    sp14.mUnk_02 = 0x10;
    sp14.mUnk_00 = 2;
    sp14.mUnk_04 = 3;
    sp14.mUnk_08 = 0;
    sp14.mUnk_0c = 0;
    sp14.mUnk_10 = 0x400;
    sp14.mUnk_14 = &a0->mUnk_904;
    func_0200bbbc((struct Unk0200bbbcZ *) v1, (struct Unk0200bbbcY *) &sp14, 0);
    ((UnkVirtuals *) v1)->func_v2(data_020ab020, 0, 0, 0);
    a0->mUnk_fc = v1;
    for (v2 = 1; v2 < 0x10; v2++) {
        v3 = v2 % 3;
        if (v3 == 0) {
            a0->mUnk_1104[v2] = 0;
        } else if (v3 == 1) {
            a0->mUnk_1104[v2] = 0x7fff;
        } else {
            a0->mUnk_1104[v2] = 0;
        }
    }
    DC_FlushAll();
    v4 = _Znwm(0x18);
    if (v4) {
        v4->mUnk_00 = 0;
        v4->mUnk_04 = 0;
        v4->mUnk_08 = 0;
        v4->mUnk_0c = 0;
        *(u16 *) &v4->mUnk_10 = 0;
        *(u16 *) ((u8 *) v4 + 0x12) = 0;
        v4->mUnk_14 = 0;
    }
    sp4.mUnk_00 = 3;
    sp4.mUnk_04 = 0;
    sp4.mUnk_08 = 0x20;
    sp4.mUnk_0c = a0->mUnk_1104;
    func_0200c710((struct Unkov002_02113460Y *) v4, (struct Unkov002_02113460U *) &sp4);
    func_0200c738(v4, data_020ab240, 0, 0, 0);
    a0->mUnk_100 = v4;
    func_020697b0();
}

s32 func_0206c308(...);

// non-matching: size: 12 bytes smaller (0x144 vs 0x150); 35 words differ (first +0x2c)
void func_ov002_02113628(s32 a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 spc[4];

    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0 + 0xe8) + 4))(a0 + 0xd4, 0);
    if (a1 != 0) {
        v1 = spc;
        v2 = *(s32 *) ((u8 *) a0 + 0xf0);
        *(u8 *) ((u8 *) v1) = 0;
        *(u8 *) ((u8 *) v1 + 1) = 0;
        v3 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 8) + 7);
        switch (v3) {
            case 0:
            case 7:
                *(u8 *) ((u8 *) spc) = 1;
                break;
            case 1:
            case 2:
                *(u8 *) ((u8 *) spc + 1) = 1;
                break;
            case 3:
            case 4:
                *(u8 *) ((u8 *) spc) = -1;
                break;
            case 5:
            case 6:
                *(u8 *) ((u8 *) spc + 1) = -1;
                break;
        }
        v4 = *(u8 *) ((u8 *) spc + 1);
        func_0206c308(a0 + 0xec, 0x40, 0, 1, 0x411, a1, *(u8 *) ((u8 *) spc));
    }
    for (v5 = 0; v5 < 2; v5++) {
        v6 = 0;
        v7 = a0 + (v5 * 0x10 << 5);
        do {
            v8 = v6 % 8;
            v9 = v6 == 0 ? 0 : v6 / 8;
            v6++;
            *(s32 *) ((u8 *) v7 + (v8 << 6) + (v9 << 2) + 0x904) = *(s32 *) ((u8 *) v7 + (v9 << 5) + (v8 << 2) + 0x104);
        } while (v6 < 0x80);
    }
    DC_FlushAll();
}

void UnkStruct_02112bc8::func_ov002_02113778() {
    NNS_GfdRegisterNewVramTransferTask(0, (u16) mUnk_fc->mUnk_0c << 3, &mUnk_904, 0x400);
}

struct Unkov002_021137a4 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov002_021137a4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_021137a4(struct Unkov002_021137a4 *a0, struct Unkov002_021137a4Z a1) {
    a0->mUnk_30 = a1.mUnk_00;
    a0->mUnk_34 = a1.mUnk_04;
}

extern u8 data_ov002_02120d80[];
extern u8 data_ov002_02120d90[];
extern u8 data_ov002_02120df4[];
extern u8 data_ov002_02120e2c[];
extern u8 data_ov002_021255ac[];
extern u8 data_ov002_021255e0[];
extern u8 data_ov002_02125600[];
s32 func_02057b0c(...);

s32 func_ov002_021137c0(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    func_02057b0c(a0);
    *(s32 *) ((u8 *) a0 + 0x2dc4) = (s32) data_ov002_02120e2c;
    *(s32 *) ((u8 *) a0 + 0x2dc8) = (s32) data_ov002_02120df4;
    *(s32 *) ((u8 *) a0) = (s32) data_ov002_021255ac;
    *(s32 *) ((u8 *) a0 + 0x2dc4) = (s32) data_ov002_021255e0;
    *(s32 *) ((u8 *) a0 + 0x2dc8) = (s32) data_ov002_02125600;
    *(s32 *) ((u8 *) a0 + 0x2dcc) = (s32) data_ov002_02120d90;
    *(s32 *) ((u8 *) a0 + 0x2dd0) = 0;
    *(s32 *) ((u8 *) a0 + 0x2dd4) = 0;
    *(s32 *) ((u8 *) a0 + 0x2dd8) = 0;
    *(s32 *) ((u8 *) a0 + 0x2ddc) = 0;
    *(s32 *) ((u8 *) a0 + 0x2de0) = (s32) data_ov002_02120d80;
    *(s32 *) ((u8 *) a0 + 0x2de4) = 0;
    *(s32 *) ((u8 *) a0 + 0x2de8) = 0;
    *(s32 *) ((u8 *) a0 + 0x2dec) = 0;
    *(s32 *) ((u8 *) a0 + 0x2df0) = 0;
    v1 = a0;
    if (a0 != 0) {
        v1 = (s32) a0 + 0x2dc4;
    }
    *(s32 *) ((u8 *) a0 + 0x2dd0) = v1;
    *(s32 *) ((u8 *) a0 + 0x2dd8) = 0x9000;
    v2 = a0;
    if (a0 != 0) {
        v2 = (s32) a0 + 0x2dc8;
    }
    *(s32 *) ((u8 *) a0 + 0x2de4) = v2;
    return a0;
}

void UnkStruct_021137c0::func_v0(s32 a1) {
    UnkStruct_0205a4dc::func_v0(a1);
    func_ov002_020ec880((struct Unkov002_020ec880Y *) ((s32) &data_ov002_021298b0),
                        (struct Unkov002_020ec880Z *) ((s32) this + 0x2dcc), 1);
    func_ov002_020eccf0((struct Unkov002_020eccf0 *) ((s32) data_ov002_021298dc),
                        (struct Unkov002_020eccf0B *) ((s32) this + 0x2de0), 1);
}

s32 UnkStruct_021137c0::func_v0(s32 a1, s32 a2) {
    struct Unk0200d140B v2;
    struct Unk0200d140C v1;

    v2.mUnk_00 = a1;
    v2.mUnk_04 = a2;
    func_0200d140((struct Unk0200d140 *) ((u8 *) data_ov002_021260e0 + 0xb0), &v2, &v1);
    mUnk_2df0 = func_0205adb4((struct Unk020bd31c *) this, v1.mUnk_00 >> 12, v1.mUnk_04 >> 12, 0);
    switch (mUnk_2df0) {
        case 2:
            return 1;
    }
    return 0;
}

s32 UnkStruct_021137c0::func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3) {
    struct Unk020b974c *v1;
    s32 v2;

    if (mUnk_1614 == 1 && func_0205a7c0((struct Unk0205a7c0Z *) this, 2) != 0 && mUnk_2df0 == 2) {
        if (mUnk_160c == 0) {
            v1 = &data_020b974c;
            v2 = 0;
        } else {
            v1 = &data_020b974c;
            v2 = 1;
        }
        v1->mUnk_199 = v2;
        func_0205add8(this, mUnk_2df0);
    }
    return 1;
}

s32 UnkStruct_021137c0::func_v3(UnkStruct_020d3fe4 *a1) {
    return 1;
}

void UnkStruct_021137c0::func_v5(UnkStruct_020d3fe4 *a1) {}

s32 UnkStruct_021137c0::func_v2(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3) {
    return 1;
}

u16 UnkStruct_021137c0::func_v0(u16 a1) {
    return a1 & 0x100;
}

struct Unkov002_0210b5bc_32 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_33 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_41 {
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

struct Unk02057ec8E_33 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_33 *mUnk_0c;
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

struct Unk02057ec8C_33 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_33 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_41 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_33 mUnk_148;
};

struct Unk02057ec8F_33 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_33 *mUnk_0c;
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

struct Unk02057ec8D_33 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_41 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_33 mUnk_148;
};

struct Unkov003_020e3874B_33 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_32 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_33 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_33 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_33 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_41 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_34 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk02057ec8B_33 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_41 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_41 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02058a20G_32 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_33 {
    /* 000 */ struct Unkov002_020ec5d8_33 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_32 *mUnk_108;
    /* 10c */ struct Unk020b617c_32 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_36 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_36 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_32 *mUnk_08;
    /* 0c */ struct Unk020b617c_32 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_38 mUnk_58[1];
};

struct Unk02013d90_40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_77 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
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

struct Unk02052a1c_50 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_49 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_50 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_77 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_77 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_40 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_40 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_40 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_40 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_40 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_49 mUnk_1f8;
};

struct Unk020b617c_32 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_77 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_38 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_35 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_40 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_41 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_40 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_36 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_36 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_32 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_33 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_34 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_33 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_33 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_33 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_32 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unk020b974c_11 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x2c];
    /* 058 */ u8 mUnk_58;
    /* 059 */ u8 pad_59[0x76];
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x9e];
    /* 16f */ u8 mUnk_16f;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ u8 pad_184[0xc];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 mUnk_198;
    /* 199 */ s8 mUnk_199;
    /* 19a */ u8 pad_19a[0x2];
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 mUnk_1a8;
    /* 1ac */ u8 pad_1ac[0x18];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8e];
    /* 26a */ u8 mUnk_26a;
    /* 26b */ u8 mUnk_26b;
};

u16 UnkStruct_021137c0::func_v1(UnkStruct_020d3fe4 *a1, u16 a2) {
    struct Unk020b974c *v1;

    if (mUnk_1614 == 1 && func_0205a7c0((struct Unk0205a7c0Z *) this, 2) != 0 && (a2 & 0x100)) {
        if (mUnk_160c == 0) {
            v1 = &data_020b974c;
            v1->mUnk_199 = 0;
        } else {
            v1 = &data_020b974c;
            v1->mUnk_199 = 1;
        }
        func_0205add8(this, 2);
        return 0x100;
    }
    return 0;
}

u16 UnkStruct_021137c0::func_v2(UnkStruct_020d3fe4 *a1, u16 a2) {
    return 0;
}

u16 UnkStruct_021137c0::func_v3(UnkStruct_020d3fe4 *a1, u16 a2) {
    return 0;
}

u16 UnkStruct_021137c0::func_v4(UnkStruct_020d3fe4 *a1, u16 a2) {
    return 0;
}

UnkStruct_02113b00::UnkStruct_02113b00() {
    mUnk_1c = 0;
}

UnkStruct_02113b00::~UnkStruct_02113b00() {}

struct Unkov002_02113b58Z {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unkov002_02113b58Y {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unkov002_02113b58X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_020225a0(...);
s32 func_02044610(...);

// non-matching: sched: 4 words differ (first +0x134)
void func_ov002_02113b58(void) {
    struct Unkov002_02113b58Z **v1;

    ((s32(*)(...)) func_0206512c)();
    ((s32(*)(...)) func_02009bb0)(((u8 *) &data_020aa7a0), 0);
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 0, 1);
    ((s32(*)(...)) func_02009dd0)(((u8 *) &data_020aa7a0), 0xb);
    ((s32(*)(...)) func_02009de4)(((u8 *) &data_020aa7a0), 0x40);
    ((s32(*)(...)) GX_SetBankForBG)(0x20);
    ((s32(*)(...)) func_02073708)(0x10);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x400;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x100;
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 0, 0, 0, 0);
    ((s32(*)(...)) G3X_SetClearColor)(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    ((s32(*)(...)) func_020094f8)(0, 3);
    ((s32(*)(...)) func_020094f8)(1, 2);
    ((s32(*)(...)) func_020094f8)(2, 1);
    ((s32(*)(...)) func_020094f8)(3, 0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x300;
    ((s32(*)(...)) func_02009db0)(((u8 *) &data_020aa7a0));
    func_020225a0(((u8 *) &data_020b61b0), 0);
    func_020225a0(((u8 *) &data_020b61b0), 1);
    v1 = (*(struct Unkov002_02113b58Z ***) &data_020b99f8);
    func_02044610(v1, (*v1)->mUnk_74(v1),
                  (*(struct Unkov002_02113b58X *) &data_020bd32c).mUnk_00 +
                      ((*(struct Unkov002_02113b58X *) &data_020bd32c).mUnk_04 << 2) + 4);
    (*(struct Unkov002_02113b58Y *) &data_020b974c).mUnk_20 = -1;
}

struct Unk02002330_12 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_11 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_11 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_11 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_11 mUnk_6400;
};

struct Unk020aa2d4_11 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_12 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_11 mUnk_26c;
};

struct Unkov002_02113cf8 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov002_02113cf8D **mUnk_10;
    /* 14 */ struct Unkov002_02113cf8E **mUnk_14;
};

struct Unk020b8a92_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01[3];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x21a];
};

struct Unk020b4588_2 {
    /* 000 */ u8 pad_00[0x7f0];
    /* 7f0 */ s32 mUnk_7f0;
    /* 7f4 */ u8 pad_7f4[0x8];
    /* 7fc */ s32 mUnk_7fc;
};

struct Unkov002_02113cf8D {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov002_02113cf8E {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

extern u8 data_ov002_02125620[];
extern u8 data_ov002_02125688[];

void func_ov002_02113cf8(struct Unkov002_02113cf8 *a0) {
    s32 v4;
    struct Unk020b8a92_6 *v3;
    struct Unkov002_02113cf8E **v2;
    struct Unkov002_02113cf8D **v1;

    func_020028bc((struct Unk020028bcY *) (*(struct Unk020aa2d4_11 **) &data_020aa2d4));
    func_02002960((*(struct Unk020aa2d4_11 **) &data_020aa2d4), 0, data_ov002_02125688, 0xa5, data_ov002_02125620);
    v1 = a0->mUnk_10;
    if (v1) {
        (*v1)->mUnk_10(v1, a0->mUnk_14);
    }
    v2 = a0->mUnk_14;
    if (v2) {
        (*v2)->mUnk_0c(v2);
        a0->mUnk_14 = 0;
    }
    func_0206515c();
    ((UnkStruct_020b617c *) ((struct Unk020b617c_32 *) &data_020b617c))->func_02021c30(0x14);
    func_0201da34((s32) ((u8 *) &data_020b4da4));
    func_ov002_020d3fac();
    v3 = ((struct Unk020b8a92_6 *) &data_020b8a92);
    v4 = 0;
    (*(struct Unk020b4588_2 *) &data_020b4588).mUnk_7fc =
        ((*(struct Unk020b4588_2 *) &data_020b4588).mUnk_7fc & ~1) | 1;
    do {
        v4++;
        v3->mUnk_08 = 0x4000;
        v3++;
    } while (v4 < 4);
}
