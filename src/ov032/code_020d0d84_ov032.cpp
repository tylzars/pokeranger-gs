#include "ov032/code_020d0d84_ov032.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073708.h"
#include "code_02073478.h"
#include "code_02073ec4.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"

static inline struct Unk020bd320A *func_ov032_020d0d84_inline() {
    return (struct Unk020bd320A *) ((s32 *) data_020bd32c.mUnk_00 + data_020bd32c.mUnk_04);
}

s32 UnkStruct_ov032_020d15b4::func_v2() {
    u8 *v1 = (u8 *) &data_020b4da4;

    func_0201d5b4(v1);
    switch (mUnk_10) {
        case 0:
            ((s32(*)(...)) func_02022a04)((struct Unk020228b8 *) func_020227d8(), 0);
            mUnk_10 = 1;
            break;
        case 1: {
            u8 v2 = func_02022b3c((struct Unk020228b8 *) func_020227d8());
            if (v2 == 0) {
                break;
            }
            if (v2 & 0x80) {
                switch (v2 & ~0x80) {
                    case 0:
                    case 1:
                    case 2:
                    case 8:
                        mUnk_10 = 8;
                        break;
                    case 10:
                        mUnk_10 = 6;
                        break;
                    case 3:
                    case 9:
                    case 11:
                        mUnk_10 = 6;
                        break;
                }
            } else {
                mUnk_10 = 2;
            }
            func_02022b84((struct Unk020228b8 *) func_020227d8());
            break;
        }
        case 2: {
            s32 v4;
            Unk020bd32c *v3 = &data_020bd32c;

            func_0205eaa0(v3, mUnk_14);
            func_0205d448(v3, mUnk_18);
            func_0205eaf0(v3, mUnk_1a);
            for (v4 = 0; v4 < 7; v4++) {
                func_0205d734(v3, v4, mUnk_1b[v4]);
            }
            func_ov032_020d0d84_inline()->mUnk_47 = mUnk_22;
            func_ov032_020d0d84_inline()->mUnk_48 = mUnk_23;
            for (v4 = 0; v4 < 0x1f4; v4++) {
                func_0205da18((s32) v3, v4, mUnk_24[v4][1]);
                func_0205daf4(v3, v4, mUnk_24[v4][0], 0);
            }
            for (s32 v6 = 0; v6 < 0x1f; v6++) {
                for (s32 v7 = 0; v7 < 0x200; v7++) {
                    func_ov032_020d0d84_inline()->mUnk_1f0c[v6][v7] = mUnk_40c[v6][v7];
                }
                func_ov032_020d0d84_inline()->func_ov032_020d0d84_inline2()[v6] = mUnk_420c[v6];
            }
            func_ov032_020d0d84_inline()->mUnk_18c8 = mUnk_422c;
            func_ov032_020d0d84_inline()->mUnk_18cc = mUnk_4230;
            func_ov032_020d0d84_inline()->mUnk_18cd = mUnk_4231;
            func_ov032_020d0d84_inline()->mUnk_18ce = mUnk_4232;
            func_0205efd8((struct Unk0205ebd4 *) &data_020bd358, mUnk_4234, 1);
            switch (mUnk_4234) {
                case 0:
                    ((s32(*)(...)) func_0205ec58)((struct Unk0205ebd4 *) &data_020bd358, 0, 1);
                    break;
                case 1:
                    ((s32(*)(...)) func_0205ec58)((struct Unk0205ebd4 *) &data_020bd358, 1, 1);
                    break;
                case 2:
                    ((s32(*)(...)) func_0205ec58)((struct Unk0205ebd4 *) &data_020bd358, 2, 1);
                    break;
                case 3:
                case 4:
                case 5:
                    break;
            }
            mUnk_10 = 3;
            break;
        }
        case 3:
            data_020b61b0.func_020224f0(0, 0, 1);
            data_020b61b0.func_020224f0(1, 0, 1);
            func_020228ec((struct Unk020228ec *) func_020227d8(), 0x80);
            mUnk_10 = 4;
            break;
        case 4:
            if (func_02022800((u16 *) func_020227d8()) == 0) {
                data_020b61b0.func_02022538(0, 30, 1);
                data_020b61b0.func_02022538(1, 30, 1);
                mUnk_10 = 5;
            }
            break;
        case 5:
            if (data_020b61b0.func_02022664(0) == 0) {
                return 0x25;
            }
            break;
        case 6:
            ((s32(*)(...)) func_0201cccc)(v1, (struct Unk02026704Y *) 0x0100010e, 0x3e, 0, 1, 0, 1, 1, 0);
            data_020b61b0.func_020224f0(0, 5, 0);
            data_020b61b0.func_020224f0(1, 5, 0);
            mUnk_10 = 7;
            break;
        case 7:
            if (func_0201ceac((struct Unk0201ceacY *) v1) == 0) {
                func_0201cec8(v1);
                mUnk_10 = 10;
            }
            break;
        case 8:
            ((s32(*)(...)) func_0201cccc)(v1, (struct Unk02026704Y *) 0x010000e8, 0xd, 0, 1, 0, 1, 1, 0);
            data_020b61b0.func_020224f0(0, 5, 0);
            data_020b61b0.func_020224f0(1, 5, 0);
            mUnk_10 = 9;
            break;
        case 9:
            break;
        case 10:
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_10 = 11;
            break;
        case 11:
            if (data_020b61b0.func_02022664(0) == 0 && data_020b61b0.func_02022664(1) == 0) {
                return 0x25;
            }
            break;
    }
    return -2;
}

void UnkStruct_ov032_020d15b4::func_v3() {
    func_0201dd18((struct Unk0201d6b4 *) ((s32) &data_020b4da4));
}

void UnkStruct_ov032_020d15b4::func_v7(s32 a1) {
    func_0201d6b4((struct Unk0201d6b4 *) ((s32) &data_020b4da4));
}

struct Unk020b6208_3 {
    /* 000 */ u8 pad_00[0x248];
    /* 248 */ s32 mUnk_248;
};

struct Unk020bd358_2 {
    /* 00 */ struct Unk0205ec58 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020b61b0_7 {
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

s32 func_02022b3c(...);
s32 func_020228ec(...);
s32 func_0201cec8(...);

struct Unkov032_020d12d0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: size, frame: 20 bytes smaller (0x164 vs 0x178); 29 words differ (first +0xf8)
void func_ov032_020d12d0(void) {
    u8 sp20[32];
    struct Unkov032_020d12d0Z sp4;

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

struct Unk02009064_10 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_10 *mUnk_28;
    /* 2c */ struct Unk02009064_10 *mUnk_2c;
};

s32 func_ov032_020d1448(s32 a0) {
    func_0200a854((void *) (a0 + 0x4238));
    func_0200119c((void *) a0);
    return a0;
}

s32 func_ov032_020d146c(s32 a0) {
    func_0200a854((void *) (a0 + 0x4238));
    return a0;
}
