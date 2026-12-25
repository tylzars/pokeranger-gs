#include "ov006/code_020d00c0_ov006.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073708.h"
#include "code_02073478.h"
#include "code_02073ec4.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "unk_virtuals.h"

struct Unkov006_020d00c0 {
    /* 00 */ struct Unkov006_020d0610 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x4];
};

struct Unkov006_020d0610 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 (*mUnk_30)(...);
};

extern struct Unkov006_020d0610 data_ov006_020d0610;

struct Unkov006_020d00c0 *func_ov006_020d00c0(struct Unkov006_020d00c0 *a0) {
    a0->mUnk_00 = &data_ov006_020d0610;
    func_0200a82c(a0->mUnk_14);
    a0->mUnk_10 = 0;
    return a0;
}

struct Unkov006_020d0610 **func_ov006_020d00ec(struct Unkov006_020d0610 **a0) {
    *a0 = ((struct Unkov006_020d0610 *) &data_ov006_020d0610);
    ((UnkStruct_ov006_020d00c0 *) a0)->func_ov006_020d0448();
    func_0200a854(a0 + 5);
    return a0;
}

struct Unk02009064_62 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_62 *mUnk_28;
    /* 2c */ struct Unk02009064_62 *mUnk_2c;
};

struct Unkov006_020d0610 **func_ov006_020d0114(struct Unkov006_020d0610 **a0) {
    *a0 = ((struct Unkov006_020d0610 *) &data_ov006_020d0610);
    ((UnkStruct_ov006_020d00c0 *) a0)->func_ov006_020d0448();
    func_0200a854(a0 + 5);
    func_0200119c(a0);
    return a0;
}

struct Unkov006_020d0144Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

u8 data_ov006_020d0648[24] = "BinaryFileLoadManage.h";
u8 data_ov006_020d0660[32] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

// non-matching: size, frame: 20 bytes smaller (0x164 vs 0x178); 29 words differ (first +0xf8)
void func_ov006_020d0144(void) {
    u8 sp20[32];
    struct Unkov006_020d0144Z sp4;

    ((s32(*)(...)) func_02009aa0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 0, 1);
    ((s32(*)(...)) func_02009dd0)(((s32 *) &data_020aa7a0), 3);
    ((s32(*)(...)) func_02009de4)(((s32 *) &data_020aa7a0), 0x40);
    ((s32(*)(...)) func_02073708)(0x10);
    ((s32(*)(...)) GX_SetBankForBG)(0x20);
    ((s32(*)(...)) GX_SetBankForSubBG)(4);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x400;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1200;
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 0, 0, 0, 0);
    ((s32(*)(...)) G3X_SetClearColor)(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    ((s32(*)(...)) func_02009db0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) func_020094f8)(1, 1);
    ((s32(*)(...)) func_02009e34)(sp20);
    ((s32(*)(...)) func_02009e64)(sp20, 4);
    sp4.mUnk_00 = 0;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 0;
    sp4.mUnk_14 = 0;
    sp4.mUnk_18 = 0;
    sp4.mUnk_00 = 2;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 7;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp20, &sp4);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x100;
    ((s32(*)(...)) func_02009e60)(sp20);
}

struct Unkov006_020d02bcZ {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov006_020d02bcY {
    /* 00 */ struct Unkov006_020d02bcZ *mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x1c];
    /* 34 */ u8 mUnk_34[0x1c];
    /* 50 */ u8 mUnk_50[0x4];
};

struct Unkov006_020d02bcX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

extern u8 data_ov006_020d0648[];
extern u8 data_ov006_020d0660[];
s32 func_02021c8c(...);
s32 func_020225a0(...);

// non-matching: pool, regs, order: 9 words differ (first +0x20)
void func_ov006_020d02bc(struct Unkov006_020d02bcY *a0) {
    s32 v2;

    ((UnkVirtuals *) a0)->func_v9();
    struct Unkov006_020d02bcX *v1 = (*(struct Unkov006_020d02bcX **) &data_020aa2d4);
    v2 = v1->mUnk_08;
    ((s32(*)(...)) func_02002960)(v1, 0, data_ov006_020d0648, 0x18a, data_ov006_020d0660);
    ((s32(*)(...)) func_0200a894)(&a0->mUnk_14);
    a0->mUnk_14 = 4;
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_14, a0->mUnk_18, 0xb72, 0);
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_14, a0->mUnk_34, 0xb71, 0);
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_14, a0->mUnk_50, 0xb73, 0);
    DC_StoreAll();
    ((s32(*)(...)) func_0200a910)(&a0->mUnk_14, 0, 0, 0);
    ((s32(*)(...)) func_0200a988)(&a0->mUnk_14, 0, 0, 0);
    ((s32(*)(...)) func_0200aa00)(&a0->mUnk_14, 0, 0, 0);
    ((s32(*)(...)) func_0200a8e0)(&a0->mUnk_14);
    ((s32(*)(...)) func_0200a8f0)(&a0->mUnk_14);
    ((s32(*)(...)) func_0200a900)(&a0->mUnk_14);
    ((s32(*)(...)) func_0201c65c)(((u8 *) &data_020b4da4), 1, 0, 1);
    ((s32(*)(...)) func_0200910c)(&data_020aa770, 0x1000112);
    func_02021c8c(((u8 *) &data_020b617c));
    ((s32(*)(...)) func_02009db0)(((u8 *) &data_020aa7a0));
    ((s32(*)(...)) func_02002960)(v1, v2, data_ov006_020d0648, 0x18a, data_ov006_020d0660);
    func_020225a0(((u8 *) &data_020b61b0), 0);
    func_020225a0(((u8 *) &data_020b61b0), 1);
    a0->mUnk_10 = 0;
}

void UnkStruct_ov006_020d00c0::func_ov006_020d0448() {
    func_v12();
}

void UnkStruct_ov006_020d00c0::func_v12() {
    func_0201da34((s32) &data_020b4da4);
    func_02009094(&data_020aa770);
}

struct Unkov006_020d047c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unk020b61b0_31 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

s32 func_ov006_020d047c(struct Unkov006_020d047c *a0) {
    void *v1;
    struct Unk020b61b0_31 *v2;
    s32 v3;

    v1 = ((u8 *) &data_020b4da4);
    v2 = ((struct Unk020b61b0_31 *) &data_020b61b0);
    func_0201d5b4((u8 *) v1);
    v3 = a0->mUnk_10;
    switch (v3) {
        case 0:
            ((s32(*)(...)) func_020224f0)(v2, 0, 0x1e, 1);
            func_020224f0(v2, 1, 0x1e, 1);
            func_0201cccc((void *) v1, (struct Unk02026704Y *) 0x1000112, 0x16, 0, 1, 1, 1, 1, 0);
            a0->mUnk_10 = 1;
            break;
        case 1:
            if (func_0201ceac((struct Unk0201ceacY *) v1) == 0) {
                ((s32(*)(...)) func_0201cec8)(v1);
                a0->mUnk_10 = 2;
                func_02022538((s32) v2, (s32) 0, (s32) 0x1e, (s32) 1);
                func_02022538((s32) v2, (s32) 1, (s32) 0x1e, (s32) 1);
            }
            break;
        case 2:
            if (func_02022664((struct Unk02022610 *) v2, 0) == 0) {
                a0->mUnk_10 = 3;
            }
            break;
        case 3:
            return -3;
    }
    return -2;
}

void UnkStruct_ov006_020d00c0::func_v3() {
    func_0201dd18((struct Unk0201d6b4 *) &data_020b4da4);
}

void UnkStruct_ov006_020d00c0::func_v7(s32 a1) {
    func_0201d6b4((struct Unk0201d6b4 *) &data_020b4da4);
}
