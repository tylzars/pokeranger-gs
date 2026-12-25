#include "ov029/code_020d07c8.h"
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
#include "main/code_02022580.h"
#include "main/code_020218b4.h"

struct Unkov029_020d07c8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: size, frame: 20 bytes smaller (0x164 vs 0x178); 29 words differ (first +0xf8)
void func_ov029_020d07c8(void) {
    u8 sp20[32];
    struct Unkov029_020d07c8Z sp4;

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

void UnkStruct_ov029_020d1098::func_v12() {
    func_0201da34((s32) &data_020b4da4);
    func_02009094(&data_020aa770);
}

struct Unk020b6208_7 {
    /* 000 */ u8 pad_00[0x248];
    /* 248 */ s32 mUnk_248;
};

struct Unkov029_020d0960 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ s32 mUnk_68;
};

struct Unk020b61b0_34 {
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

s32 func_ov029_020d0960(struct Unkov029_020d0960 *a0) {
    s32 v1;

    func_0201d5b4(((u8 *) &data_020b4da4));
    v1 = a0->mUnk_68;
    switch (v1) {
        case 0:
            if (func_02022800((u16 *) (struct Unk020b6208_7 *) func_020227d8()) == 0) {
                ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_34 *) &data_020b61b0), 0, 0x1e, 1);
                ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_34 *) &data_020b61b0), 1, 0x1e, 1);
                a0->mUnk_68 = 1;
            }
            break;
        case 1:
            if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_34 *) &data_020b61b0), 0) == 0) {
                return 1;
            }
            break;
    }
    return -2;
}

void UnkStruct_ov029_020d1098::func_v3() {
    func_0201dd18((struct Unk0201d6b4 *) &data_020b4da4);
}

void UnkStruct_ov029_020d1098::func_v7(s32 a1) {
    func_0201d6b4((struct Unk0201d6b4 *) &data_020b4da4);
}

struct Unk02009064_68 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_68 *mUnk_28;
    /* 2c */ struct Unk02009064_68 *mUnk_2c;
};

s32 func_ov029_020d0a1c(s32 a0) {
    func_0200a854((void *) (a0 + 0x10));
    func_0200119c((void *) a0);
    return a0;
}

s32 func_ov029_020d0a3c(s32 a0) {
    func_0200a854((void *) (a0 + 0x10));
    return a0;
}
