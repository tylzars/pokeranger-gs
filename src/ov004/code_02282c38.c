#include "ov004/code_022826c0.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "code_020757a8.h"
#include "ov004/selection_objects.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02282c38.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022921c8.h"
#include "ov004/ap_store.h"
#include "ov004/code_02283214.h"

void func_ov004_02282c38(void) {
    gYb5MultiShowNext = 0;
    func_ov004_02282c80();
    LoadHlScr(0x12);
    func_ov004_0227da28(0x3b, -1, 0);
    func_ov004_0227dc5c(0x17);
    func_ov004_02281b5c(func_ov004_02282d00);
}

void func_ov004_02282c80(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02282d00(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_02282d54);
}

void func_ov004_02282d54(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(3);
    func_ov004_02281b5c(func_ov004_02282d90);
}

void func_ov004_02282d90(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_02282db8);
}

void func_ov004_02282db8(void) {
    func_ov004_02282dcc();
    func_ov004_02282e04();
    func_ov004_02282e08();
}

void func_ov004_02282dcc(void) {
    BOOL v1;

    if (AreKeysPressed(1)) {
        func_ov004_0227d4dc(1);
    }
    v1 = AreKeysPressed(2);
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_02282e04(void) {}

void func_ov004_02282e08(void) {
    s32 v1;

    v1 = func_ov004_0227d4c8();
    switch (v1) {
        default:
            return;
        case 0:
            StartSoundSeq(7);
            func_ov004_02281b5c(func_ov004_02282e70);
            return;
        case 1:
            StartSoundSeq(6);
            func_ov004_022921c8(0x18, 0, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c(UpdateYb5MultiMessageResult);
            return;
    }
}

void func_ov004_02282e70(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_02282e90);
}

u8 gYb5MultiShowNext;

void func_ov004_02282e90(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    if (gYb5MultiShowNext == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_02282ef4));
}

void func_ov004_02282ef4(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = IsBlendBrightnessFadeSlotBusy(0);
    if (v1 != 0) {
        return;
    }
    if (gYb5MultiShowNext == 0 && (v2 = IsBlendBrightnessFadeSlotBusy(1)) != 0) {
        return;
    }
    v3 = func_ov004_0227d510();
    if (v3 == 0) {
        return;
    }
    func_ov004_02296e60(0);
    if (gYb5MultiShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    ClearDispcntBits(0, 0x15);
    if (gYb5MultiShowNext == 0) {
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_022836f8));
        return;
    }
    func_ov004_02281b6c(0, 1);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228301c));
}

void StartSoundSeq(u32 index);
extern u8 gYb5MultiShowNext;
int GetMessageBoxResult(void);
void CloseMessageBox(void);
void func_ov004_02282ffc(void);

void UpdateYb5MultiMessageResult(void) {
    switch (GetMessageBoxResult()) {
        case 1:
            StartSoundSeq(0xe);
            gYb5MultiShowNext = 1;
            break;
        case 0:
            StartSoundSeq(7);
            break;
        default:
            return;
    }
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_02282ffc);
}

void func_ov004_02282ffc(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02282e70);
}

void func_ov004_0228301c(void) {
    func_ov004_02283040();
    func_ov004_0227dc5c(0x19);
    func_ov004_02290b5c();
    func_ov004_02281b5c(func_ov004_022830c0);
}

void func_ov004_02283040(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", (void *) func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_022830c0(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_022830f4);
}

void func_ov004_022830f4(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(5);
    func_ov004_02281b5c(func_ov004_02283120);
}

void func_ov004_02283120(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_02283148);
}

void func_ov004_02283148(void) {
    func_ov004_0228317c(func_ov004_0228315c());
    func_ov004_02283180();
}

s32 func_ov004_0228315c(void) {
    s32 v1;

    v1 = AreKeysPressed(1);
    if (!v1) {
        return v1;
    }
    return ((s32(*)(...)) func_ov004_0227d4dc)(0);
}

s32 func_ov004_0228317c(s32 a0) {
    return a0;
}

void func_ov004_02283180(void) {
    if (func_ov004_0227d4c8()) {
        return;
    }
    StartSoundSeq(6);
    func_ov004_02281b5c(func_ov004_022831a8);
}

void func_ov004_022831a8(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_022831c8);
}

void func_ov004_022831c8(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartBlendBrightnessFade(3, 1, 0x3f, 0x40);
    StartBlendBrightnessFade(3, 0, 0x3f, 0x40);
    func_ov004_02281b5c(func_ov004_02283214);
}
