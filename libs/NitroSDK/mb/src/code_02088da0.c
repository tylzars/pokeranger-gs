#include "types.h"
#include "code_020892e8.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0208ba38.h"
#include "code_02089030.h"
#include "code_02079d64.h"
#include "multiboot_beacon_and_game_info.h"
#include "code_020897c0.h"
#include "code_0208bd44.h"

struct Unkov004_022f2d06_12 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_12 *mUnk_08;
};

struct Unk02088da0 {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ s32 mUnk_6c;
};

struct Unk02088da0B {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk02089030_2 {
    /* 000 */ u8 pad_00[0x24];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x4];
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x120];
    /* 160 */ u8 mUnk_160[0x88];
    /* 1e8 */ struct Unk02088da0 mUnk_1e8;
    /* 258 */ struct Unk02088da0B mUnk_258;
};

struct Unk02088770 {
    /* 00 */ u8 pad_00[0x48];
    /* 48 */ u16 mUnk_48;
    /* 4a */ u16 mUnk_4a;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 pad_4e[0x4];
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 pad_53[0x581];
};

struct Unk020cf50cB {
    /* 0000 */ u8 mUnk_00;
    /* 0001 */ u8 pad_01[0x1317];
    /* 1318 */ s32 mUnk_1318;
    /* 131c */ u8 pad_131c[0x1c8];
    /* 14e4 */ s32 (*mUnk_14e4)();
    /* 14e8 */ s32 mUnk_14e8[155];
    /* 1754 */ u16 mUnk_1754[726];
    /* 1d00 */ struct Unk02088770 mUnk_1d00[1];
};

extern u8 data_020c9a44;
s32 func_0208bdc4();
s32 func_0208bde0();

// non-matching: regs: 8 words differ (first +0x1b8)
s32 func_02088da0(s32 a0, struct Unk02089030_2 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = 0xff;
    v2 = ((s32(*)()) OS_DisableInterrupts)();
    if (((s32(*)()) func_0208bac0)() == 0) {
        ((s32(*)()) OS_RestoreInterrupts)(v2);
        return 0;
    }
    v3 = *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc));
    if (*(u8 *) ((u8 *) v3 + 0x1524) + 1 > 0x10) {
        ((s32(*)()) OS_RestoreInterrupts)(v2);
        return 0;
    }
    for (v4 = 0; v4 < 0x10; v4 = (v4 + 1) & 0xff) {
        v5 = v3 + v4 * 0x5d4;
        if (*(s32 *) ((u8 *) v5 + 0x1d40) == a0) {
            ((s32(*)()) OS_RestoreInterrupts)(v2);
            return 0;
        }
        if (*(u8 *) ((u8 *) v5 + 0x1d52) == 0) {
            v1 = v4;
            break;
        }
    }
    if (v4 == 0x10) {
        ((s32(*)()) OS_RestoreInterrupts)(v2);
        return 0;
    }
    *(s32 *) ((u8 *) v3 + v1 * 0x5d4 + 0x1d40) = a0;
    v6 = *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + 0x1788 + v1 * 0x5d4;
    ((s32(*)()) MBi_MakeDownloadFileInfo)(v6, a1);
    ((struct Unkov004_022f2d06_12 * (*) ()) MI_CpuCopy8)(a0 + 0x1c, v6 + 0xc4, 0x20);
    if (((s32(*)()) MBi_MakeBlockInfoTable)(*(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + 0x1d2c + v1 * 0x5d4,
                                            v6) == 0) {
        ((s32(*)()) OS_RestoreInterrupts)(v2);
        return 0;
    }
    v7 = *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc));
    ((s32(*)()) MBi_MakeGameInfo)(v7 + 0x186c + v1 * 0x5d4, a0, v7 + 0x1300);
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + v1 * 0x5d4 + 0x1d21) = v1;
    ((s32(*)()) func_020897c0)(*(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + 0x186c + v1 * 0x5d4);
    v8 = *(u8 *) ((u8 *) &data_020c9a44);
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + v1 * 0x5d4 + 0x1d1f) = v8;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + v1 * 0x5d4 + 0x1d4e) = 1;
    *(struct Unk02089030_2 **) ((u8 *) *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + v1 * 0x5d4 + 0x1d44) = a1;
    *(struct Unk02088da0 **) ((u8 *) *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + v1 * 0x5d4 + 0x1d54) =
        &a1->mUnk_1e8;
    *(struct Unk02088da0B **) ((u8 *) *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + v1 * 0x5d4 + 0x1d58) =
        &a1->mUnk_258;
    v9 = *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc));
    *(u8 *) ((u8 *) &data_020c9a44) = v8 + 1;
    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) v9 + v1 * 0x5d4 + 0x1d54) + 0x6c) != 0 && func_0208bdc4() == 0) {
        func_0208bde0(*(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + 0x7ce0);
        ((s32(*)()) func_0208bd44)(*(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + 0x74e0, 0x800);
    }
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc)) + v1 * 0x5d4 + 0x1d52) = 1;
    v10 = *(s32 *) ((u8 *) ((struct Unk020cf50cB **) &mbc));
    (*(u8 *) ((u8 *) v10 + 0x1524))++;
    ((s32(*)()) OS_RestoreInterrupts)(v2);
    return 1;
}
