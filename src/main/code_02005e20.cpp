#include "main/code_02005e20.h"
#include "code_0206abb0.h"
#include "code_0206ac44.h"
#include "code_0206bab4.h"
#include "code_0206bc8c.h"
#include "code_0206c82c.h"
#include "code_0206ca58.h"
#include "code_0206cb24.h"
#include "code_0206cb98.h"
#include "code_0206da84.h"
#include "code_0206e444.h"
#include "code_0206e4e4.h"
#include "code_0206e5a0.h"
#include "code_0206e654.h"
#include "code_0206e728.h"
#include "code_0206e734.h"
#include "code_0206f00c.h"
#include "code_0206f520.h"
#include "code_0206f784.h"
#include "code_0206f7c0.h"
#include "code_0208007c.h"
#include "code_020805a0.h"
#include "code_0208086c.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02005188.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0205dd9c.h"
#include "sound_archive_data_loading.h"
#include "sound_archive_stream.h"
#include "sound_main_init_and_channel_locks.h"
#include "sound_player_control.h"
#include "code_0206f804.h"
#include "array_delete.h"

extern "C" void func_0206f7f8(u8 *a0);

void UnkStruct_020a2040::func_v1() {
    s32 v1;
    s32 v2;
    s32 (*v3)(...);
    s32 (*v4)(...);
    struct Unk02005e20Y b16;
    struct Unk02005e20X b0;

    v1 = mUnk_04 == 0;
    if (v1 == 0) {
        return;
    }
    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0) {
        v2 = mUnk_08;
        switch (v2) {
            case 0:
                func_0205e43c(&data_020bd32c, 0, 0);
                PM_GoSleepMode(0xc, 0, 0);
                func_02080988((RTCTime *) &b16);
                func_020808dc((RTCDate *) &b0);
                data_020bd32c.mUnk_20 = b16.mUnk_00;
                data_020bd32c.mUnk_24 = b16.mUnk_04;
                data_020bd32c.mUnk_28 = b16.mUnk_08;
                data_020bd32c.mUnk_10 = b0.mUnk_00;
                data_020bd32c.mUnk_14 = b0.mUnk_04;
                data_020bd32c.mUnk_18 = b0.mUnk_08;
                data_020bd32c.mUnk_1c = b0.mUnk_0c;
                v3 = mUnk_0c;
                if (v3 == 0) {
                    return;
                }
                v3();
                break;
            case 1:
                if (PM_GetLCDPower() != 1) {
                    return;
                }
                PM_SetLCDPower(0);
                break;
        }
    } else {
        if (PM_GetLCDPower() != 0) {
            return;
        }
        PM_SetLCDPower(1);
        v4 = mUnk_0c;
        if (v4 == 0) {
            return;
        }
        v4();
    }
}

s32 func_02005f5c(void) {
    ((UnkStruct_020a2040 *) data_020aa6f8)->UnkStruct_020a2040::func_v0();
    return 1;
}

void func_02005f74(void) {
    ((UnkStruct_020a2040 *) data_020aa6f8)->UnkStruct_020a2040::func_v1();
}

void func_02005f88(u32 a0) {
    data_020aa6ec.mUnk_14 = a0;
}

void func_02005f98(s32 a0) {
    data_020aa6ec.mUnk_18 = a0;
}

void func_02005fa8(void) {}

struct Unk02005fc4Z *func_02005fac(struct Unk02005fc4Z *a0) {
    return a0;
}

struct Unk02005fc4Z *func_02005fb0(struct Unk02005fc4Z *a0) {
    func_02006094(a0);
    return a0;
}

void func_02005fc4(struct Unk02005fc4Z *a0) {
    func_0206c82c();
    a0->mUnk_00 = func_020010ec(0x50000, 4);
    a0->mUnk_04 = func_020010ec(0x1b800, 4);
    a0->mUnk_08 = func_020010ec(0xf000, 4);
    a0->mUnk_a0 = NNS_SndHeapCreate(a0->mUnk_00, 0x50000);
    a0->mUnk_a4 = NNS_SndHeapCreate(a0->mUnk_04, 0x1b800);
    a0->mUnk_a8 = NNS_SndHeapCreate(a0->mUnk_08, 0xf000);
    func_0206dc58(a0->mUnk_0c, data_020a2048, a0->mUnk_a8, 0);
    func_0206f520(0xa, a0->mUnk_a8);
    func_0206f7f8((u8 *) &a0->mUnk_ac);
    func_0206cb98((u8 *) &a0->mUnk_b0);
    func_0206cb98((u8 *) &a0->mUnk_b4);
    func_0206cb98((u8 *) &a0->mUnk_cc);
    func_020060c4(a0);
    func_020060fc(a0);
    a0->mUnk_c8 = 0;
    a0->mUnk_d4 = 0;
}

void func_02006094(struct Unk02005fc4Z *a0) {
    func_02001124(a0->mUnk_a0);
    func_02001124(a0->mUnk_a4);
    func_02001124(a0->mUnk_a8);
}

void func_020060b8(void) {
    NNS_SndMain();
}

void func_020060c4(struct Unk02005fc4Z *a0) {
    func_0206e4e4((NNSSndHeap *) (a0->mUnk_a4));
    func_02006390(a0);
    a0->mUnk_b8 = -1;
    a0->mUnk_bc = -1;
    a0->mUnk_c0 = 0x100;
    a0->mUnk_c4 = 0x7f;
}

void func_020060fc(struct Unk02005fc4Z *a0) {
    func_0206e4e4((NNSSndHeap *) (a0->mUnk_a0));
    func_02006210(a0, 0);
}

s32 func_0200611c(struct Unk02005fc4Z *a0, s32 a1) {
    s32 v1;

    v1 = NNS_SndArcLoadGroup(a1, a0->mUnk_a4);
    if (v1 == 0) {
        a0->mUnk_b8 = -1;
    } else {
        a0->mUnk_b8 = a1;
    }
    func_02006390(a0);
    return v1;
}

s32 func_02006154(struct Unk02005fc4Z *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = NNS_SndArcPlayerStartSeq(&a0->mUnk_b0, a1);
    if (v1 == 0) {
        a0->mUnk_bc = -1;
    } else {
        if (a2 != 0) {
            func_0206cca0(&a0->mUnk_b0, 0x7f, a2);
        }
        a0->mUnk_bc = a1;
    }
    return v1;
}

void func_020061a0(struct Unk02005fc4Z *a0, s32 a1) {
    func_0206cb24((s32 *) &a0->mUnk_b0, a1);
    a0->mUnk_bc = -1;
}

void func_020061bc(struct Unk02005fc4Z *a0, s32 a1) {
    a0->mUnk_c0 = a1;
    func_0206cd3c((u8 *) &a0->mUnk_b0, a1);
}

void func_020061d0(struct Unk02005fc4Z *a0, s32 a1) {
    a0->mUnk_c4 = a1;
    func_0206cc78(&a0->mUnk_b0, a1);
}

void func_020061e4(struct Unk02005fc4Z *a0, s32 a1, s32 a2) {
    func_0206cca0(&a0->mUnk_b0, a1, a2);
}

s32 func_020061f4(struct Unk02005fc4Z *a0, s32 a1) {
    return func_0206cbc4(a1) != 0;
}

s32 func_02006210(struct Unk02005fc4Z *a0, s32 a1) {
    s32 v1;

    v1 = NNS_SndArcLoadGroup(a1, a0->mUnk_a0);
    func_020063ac(a0);
    return v1;
}

void func_02006238(struct Unk02005fc4Z *a0, s32 a1) {
    NNS_SndArcPlayerStartSeqArc(&a0->mUnk_b4, 0, a1);
}

s32 func_02006250(struct Unk02005fc4Z *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = NNS_SndArcPlayerStartSeqArc(&a0->mUnk_b4, 0, a1);
    func_0206cc78(&a0->mUnk_b4, a2);
    return v1;
}

void func_02006284(struct Unk02005fc4Z *a0, s32 a1, s32 a2) {
    StopSeqPlayersBySeqNoAndArc(0, a1, a2);
}

void func_02006294(struct Unk02005fc4Z *a0, s32 a1) {
    s32 v1;

    v1 = a1;
    if (v1 < 0) {
        v1 = 0;
    }
    if (v1 > 0x7f) {
        v1 = 0x7f;
    }
    func_0206ccec((s32) &a0->mUnk_b4, 0xffff, v1);
}

void func_020062bc(struct Unk02005fc4Z *a0, s32 a1, s32 a2) {
    s32 v1;

    StartStrm(&a0->mUnk_ac, a0->mUnk_c8, -1, a1, 0);
    func_0206f7dc(&a0->mUnk_ac, 0, a2);
    v1 = a0->mUnk_c8 == 0;
    a0->mUnk_c8 = v1;
}

void func_0200630c(struct Unk02005fc4Z *a0, s32 a1) {
    func_0206f7c0(&a0->mUnk_ac, a1);
}

s32 func_0200631c(struct Unk02005fc4Z *a0) {
    return func_0206f81c(&a0->mUnk_ac) != 0;
}

s32 func_02006338(struct Unk02005fc4Z *a0) {
    s32 v1;

    v1 = NNS_SndHeapSaveState(a0->mUnk_a0);
    func_020063ac(a0);
    return v1;
}

void func_0200635c(struct Unk02005fc4Z *a0, s32 a1) {
    if (NNS_SndHeapGetCurrentLevel(a0->mUnk_a0) < a1) {
        return;
    }
    func_0206e654(a0->mUnk_a0, a1);
    func_020063ac(a0);
}

void func_02006390(struct Unk02005fc4Z *a0) {
    func_0206e734((s32) a0->mUnk_a4);
    func_0206e744((s32) a0->mUnk_a4);
}

void func_020063ac(struct Unk02005fc4Z *a0) {
    func_0206e734((s32) a0->mUnk_a0);
    func_0206e744((s32) a0->mUnk_a0);
}

void func_020063c8(struct Unk02005fc4Z *a0, s32 a1) {
    NNS_SndArcPlayerStartSeqArc(&a0->mUnk_cc, 0, a1);
    a0->mUnk_d0 = a1;
    func_020063f8(a0, 0);
}

// non-matching: regs, order: 9 words differ (first +0x0)
void func_020063f8(struct Unk02005fc4Z *a0, s32 a1) {
    if (a1 >= 0x3ff) {
        a1 = 0x3ff;
    } else if (a1 < 0) {
        a1 = 0;
    }
    a0->mUnk_d4 = a1;
    func_0206cd1c(&a0->mUnk_cc, (u32) 0xffff, a1);
}

void func_02006434(struct Unk02005fc4Z *a0) {
    func_0206cb24((s32 *) &a0->mUnk_cc, 0);
}

s32 func_02006448(s8 *a0, u8 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    if (a0 && a1 && a2 != 0) {
        v2 = 0;
        while (a2 < 0 || v2 < a2) {
            v3 = *a0;
            a0++;
            a1[v2] = v3;
            if (v3 >= 0x61 && v3 <= 0x7a) {
                a1[v2] = v3 - 0x20;
            }
            if ((s8) a1[v2] != 0) {
                v1++;
                v2++;
                continue;
            }
            break;
        }
    }
    return v1;
}

struct Unk020a2098 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
};

extern struct Unk020a2098 data_020a2098;

UnkStruct_020064ac::UnkStruct_020064ac() : mUnk_08(8) {}

struct Unk020064c4_2 {
    /* 00 */ struct Unk020a2098 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020064c4_2 *func_020064c4(struct Unk020064c4_2 *a0) {
    a0->mUnk_00 = ((struct Unk020a2098 *) &data_020a2098);
    ((s32(*)(...)) func_0200650c)(a0);
    return a0;
}

struct Unk020064c4_2 *func_020064e4(struct Unk020064c4_2 *a0) {
    a0->mUnk_00 = ((struct Unk020a2098 *) &data_020a2098);
    ((s32(*)(...)) func_0200650c)(a0);
    func_0200119c(a0);
    return a0;
}

void func_0200650c(struct Unk020064c4_2 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    if (v1 == 0) {
        return;
    }
    ((s32(*)(...)) __cxa_vec_delete)(v1, 0x3c, 8, func_02006540);
    a0->mUnk_04 = 0;
}

void func_02006540(void) {}

// non-matching: regs, sched: 32 words differ (first +0x5c)
void func_02006544(UnkStruct_020064ac *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    a0->mUnk_08 = a1;
    switch (a1) {
        case 0:
            *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & 0x43) | (a2 << 8) | (a3 << 2);
            *(volatile s32 *) 0x4000000 =
                (*(volatile s32 *) 0x4000000 & ~0x1f00) | ((u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8 | 1) << 8;
            break;
        case 1:
            *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | (a2 << 8) | (a3 << 2);
            *(volatile s32 *) 0x4000000 =
                (*(volatile s32 *) 0x4000000 & ~0x1f00) | ((u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8 | 2) << 8;
            break;
        case 2:
            *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | (a2 << 8) | (a3 << 2);
            *(volatile s32 *) 0x4000000 =
                (*(volatile s32 *) 0x4000000 & ~0x1f00) | ((u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8 | 4) << 8;
            break;
        case 3:
            *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | (a2 << 8) | (a3 << 2);
            *(volatile s32 *) 0x4000000 =
                (*(volatile s32 *) 0x4000000 & ~0x1f00) | ((u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8 | 8) << 8;
            break;
        case 4:
            *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & 0x43) | (a2 << 8) | (a3 << 2);
            *(volatile s32 *) 0x4001000 =
                (*(volatile s32 *) 0x4001000 & ~0x1f00) | ((u32) (*(volatile s32 *) 0x4001000 & 0x1f00) >> 8 | 1) << 8;
            break;
        case 5:
            *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & 0x43) | (a2 << 8) | (a3 << 2);
            *(volatile s32 *) 0x4001000 =
                (*(volatile s32 *) 0x4001000 & ~0x1f00) | ((u32) (*(volatile s32 *) 0x4001000 & 0x1f00) >> 8 | 2) << 8;
            break;
        case 6:
            *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & 0x43) | (a2 << 8) | (a3 << 2);
            *(volatile s32 *) 0x4001000 =
                (*(volatile s32 *) 0x4001000 & ~0x1f00) | ((u32) (*(volatile s32 *) 0x4001000 & 0x1f00) >> 8 | 4) << 8;
            break;
        case 7:
            *(vu16 *) 0x400100e = (*(vu16 *) 0x400100e & 0x43) | (a2 << 8) | (a3 << 2);
            *(volatile s32 *) 0x4001000 =
                (*(volatile s32 *) 0x4001000 & ~0x1f00) | ((u32) (*(volatile s32 *) 0x4001000 & 0x1f00) >> 8 | 8) << 8;
            break;
    }
    v1 = ((s32(*)(...)) func_02006b38)(a0, a0->mUnk_08);
    v2 = ((s32(*)(...)) func_02006bac)(a0, a0->mUnk_08);
    ((s32(*)(...)) MIi_CpuClearFast)(0, v1, 0x20);
    ((s32(*)(...)) MIi_CpuClearFast)(0, v2, 0x800);
}

void UnkStruct_020064ac::func_v2(s32 a1) {
    if (mUnk_04 != 0) {
        return;
    }
    mUnk_04 = (struct Unk0200696cB *) func_02094f20(a1, 0x3c, 8, 0, 0);
    mUnk_14 = a1;
}

// non-matching: size, frame: 4 bytes smaller (0x150 vs 0x154); 49 words differ (first +0x8)
void func_02006818(UnkStruct_020064ac *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                   s32 a10, s32 a11) {
    s32 v1;
    struct Unk0200696cB *v2;
    s32 v3;
    struct Unk0200696cB *v4;
    s32 v5;
    struct Unk0200696cB *v6;
    struct Unk0200696cB *v7;
    struct Unk0200696cB *v8;
    NNSG2dFont *v9;
    struct Unk0200696cB *v10;

    if (a1 >= a0->mUnk_14) {
        return;
    }
    if (func_02009008(&data_020aa750, a10) >= 2) {
        v1 = a1 * 0x3c;
        v2 = a0->mUnk_04;
        v3 = 1;
    } else {
        v1 = a1 * 0x3c;
        v2 = a0->mUnk_04;
        v3 = 0;
    }
    *(s32 *) ((u8 *) v2 + v1 + 0x38) = v3;
    v4 = (struct Unk0200696cB *) ((u8 *) a0->mUnk_04 + v1);
    v5 = (s32) func_02006b38(a0, a0->mUnk_08);
    v4->mUnk_30 = a2;
    v4->mUnk_34 = a3;
    v6 = (struct Unk0200696cB *) ((u8 *) a0->mUnk_04 + v1);
    v6->mUnk_28 = a4;
    v6->mUnk_2c = a5;
    v7 = (struct Unk0200696cB *) ((u8 *) a0->mUnk_04 + v1);
    func_0206bbd8(v7, (u8 *) (v5 + (a6 << 5)), v7->mUnk_30, v7->mUnk_34, 4);
    v8 = (struct Unk0200696cB *) ((u8 *) a0->mUnk_04 + v1);
    v9 = func_02008fb8(&data_020aa750, a10);
    v8->mUnk_18.mUnk_00 = &v8->mUnk_00;
    v8->mUnk_18.mUnk_04 = v9;
    v8->mUnk_18.mUnk_08 = a7;
    v8->mUnk_18.mUnk_0c = a8;
    v10 = (struct Unk0200696cB *) ((u8 *) a0->mUnk_04 + v1);
    NNS_G2dMapScrToCharText(func_02006bac(a0, a0->mUnk_08), v10->mUnk_30, v10->mUnk_34, v10->mUnk_28, v10->mUnk_2c,
                            0x20, a6, a9);
    a0->func_v7(a1, a11);
}

struct Unk0200747c_2 {
    /* 00 */ struct Unk02007694 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk0200696c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200696cB_2 *mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0200747c_2 mUnk_18;
};

struct Unk0200747cB_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0206abb0 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0200696cB_2 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk0200747cB_2 mUnk_18;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

s32 func_020077f4(...);

void func_0200696c(struct Unk0200696c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk0200696cB_2 *v1;

    if (a1 >= a0->mUnk_14) {
        return;
    }
    v1 = &a0->mUnk_04[a1];
    if (v1->mUnk_38 == 0) {
        func_0200747c((struct Unk0200747c *) &a0->mUnk_18, (struct Unk0200747cB *) &v1->mUnk_18, v1->mUnk_30 << 3, a2,
                      a3, a4, (u8 *) a5, a6);
        return;
    }
    func_020077f4(&a0->mUnk_18, &v1->mUnk_18, v1->mUnk_34 << 3, a2, a3, a4, a5, a6);
}

void UnkStruct_020064ac::func_v4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    if (a1 >= mUnk_14) {
        return;
    }
    func_020078f0(mUnk_18, (s32) &mUnk_04[a1].mUnk_18, a2, a3, a4, a5, a6, a7);
}

struct Unk02006a6c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ u8 mUnk_18[0x4];
};

s32 func_02007a30(...);

void func_02006a6c(struct Unk02006a6c *a0, s32 a1, s32 a2, s32 a3) {
    func_02007a30(a0->mUnk_18, a1 * 0x3c + a0->mUnk_04 + 0x18, a2, a3);
}

void UnkStruct_020064ac::func_v6(s32 a1, void *a2) {
    func_0206ac44(func_02008fb8(&data_020aa750, a1), 0, (u8 *) a2, 0);
}

struct Unk02006ab4Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unk02006ab4Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unk02006ab4Z *mUnk_14;
    /* 18 */ s32 pad_18[9];
};

struct Unk02006ab4X {
    /* 00 */ struct Unk02006ab4Y mUnk_00[1];
};

struct Unk02006ab4W {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk02006ab4X *mUnk_04;
    /* 08 */ s32 pad_08[3];
    /* 14 */ s32 mUnk_14;
};

void func_02006ab4(struct Unk02006ab4W *a0, s32 a1, s32 a2) {
    struct Unk02006ab4Y *v1;

    if (a1 >= a0->mUnk_14) {
        return;
    }
    v1 = &a0->mUnk_04->mUnk_00[a1];
    v1->mUnk_14->mUnk_04(v1, a2);
}
