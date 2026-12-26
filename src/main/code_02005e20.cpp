#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "registers.h"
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
#include "main/code_02004398.h"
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
#include "code_0206dc58.h"
#include "code_0206cd3c.h"
#include "code_0206cccc.h"
#include "gx_inlines.h"

extern "C" void func_0206f7f8(u8 *a0);

u8 data_020a2048[28] = "/data/sound/sound_data.sdat";
u8 data_020aa6f8[28];

void CPowerManage::func_v1() {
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
                data_020bd32c.func_0205e43c(0, 0);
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
    ((CPowerManage *) data_020aa6f8)->CPowerManage::func_v0();
    return 1;
}

void func_02005f74(void) {
    ((CPowerManage *) data_020aa6f8)->CPowerManage::func_v1();
}

void func_02005f88(u32 a0) {
    data_020aa6ec.mUnk_14 = a0;
}

void func_02005f98(s32 a0) {
    data_020aa6ec.mUnk_18 = a0;
}

CPowerManage::~CPowerManage() {}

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
    func_0206dc58((struct Unkov004_022f1a8c_4 *) a0->mUnk_0c, (void *) data_020a2048, (void *) a0->mUnk_a8, 0);
    func_0206f520((s32) 0xa, (s32) a0->mUnk_a8);
    func_0206f7f8((u8 *) &a0->mUnk_ac);
    func_0206cb98((struct Unk020c4664_3 **) &a0->mUnk_b0);
    func_0206cb98((struct Unk020c4664_3 **) &a0->mUnk_b4);
    func_0206cb98((struct Unk020c4664_3 **) &a0->mUnk_cc);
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

void func_020060b8(s32 a0) {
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
    func_0206cd3c((struct Unk020c4664_2 **) &a0->mUnk_b0, a1);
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
    func_0206ccec((struct Unk0206ccecB **) &a0->mUnk_b4, 0xffff, v1);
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

void func_020063f8(struct Unk02005fc4Z *a0, s32 a1) {
    if (a1 >= 0x3ff) {
        a1 = 0x3ff;
    } else if (a1 < 0) {
        a1 = 0;
    }
    a0->mUnk_d4 = a1;
    func_0206cd1c(&a0->mUnk_cc, (u32) 0xffff, a0->mUnk_d4);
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

struct Unk020064c4_2 {
    /* 00 */ struct Unk020a2098 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200696c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk0200696cB *mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ Unk0200747c mUnk_18;
};

struct Unk02006a6c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ u8 mUnk_18[0x4];
};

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
