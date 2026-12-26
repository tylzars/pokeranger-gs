#include "ov004/jb4_error.h"
#include "ov004/code_022816a0.h"
#include "code_020757a8.h"
#include "code_02076f0c.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/messages.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022983fc.h"
#include "registers.h"
#include "ov004/code_02296694.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"
#include "types.h"

void func_ov004_02288aa0(void);
void func_ov004_02288b20(void);
void func_ov004_02288e94(void);

void SetupJb4Error(void) {
    func_ov004_02288aa0();
    func_ov004_02288b20();
    func_ov004_02281b5c(func_ov004_02288e94);
}

const u8 data_ov004_022afa84[16] = {0, 1, 1, 1, 1, 1, 0, 0, 0xd, 0, 0x3c, 0, 0xe6, 0, 0x5e, 0};
const struct Unkov004_022afa94 data_ov004_022afa94[7] = {{0x62, 0x22}, {0x62, 0x22}, {0x3d, 0x22}, {0x65, 0x22},
                                                         {0x6c, 0x22}, {0x34, 0x22}, {0x4e, 0x22}};

void func_ov004_02288aa0(void) {
    LoadFileToVram("char/jb4Error.nsc.l", (void *) func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02288b20(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov004_02296dfc *v4;
    void *v5;
    s32 v8;
    s32 v9;
    u16 v6[8];
    u8 v7[8];

    func_ov004_02281bbc(0, &v2);
    v1 = data_ov004_022f1a28;
    if (v1 >= -20099) {
        v3 = 0;
    } else if (v1 >= -20100) {
        v3 = 2;
    } else if (v1 >= -20101) {
        v3 = 0x13;
    } else if (v1 >= -20107) {
        v3 = 2;
    } else if (v1 >= -20108) {
        v3 = 0x12;
    } else if (v1 >= -20109) {
        v3 = 2;
    } else if (v1 >= -20110) {
        v3 = 3;
    } else if (v1 >= -20999) {
        v3 = 2;
    } else if (v1 >= -22999) {
        v3 = 0;
    } else if (v1 >= -23999) {
        v3 = 0x13;
    } else if (v1 >= -49999) {
        v3 = 0;
    } else if (v1 >= -50002) {
        v3 = 7;
    } else if (v1 >= -50003) {
        v3 = 5;
    } else if (v1 >= -50098) {
        v3 = 0;
    } else if (v1 >= -50099) {
        v3 = v2 == 2 ? 5 : 7;
    } else if (v1 >= -51098) {
        v3 = 0;
    } else if (v1 >= -51099) {
        v3 = v2 == 2 ? 5 : 8;
    } else if (v1 >= -51102) {
        v3 = 9;
    } else if (v1 >= -51103) {
        v3 = 5;
    } else if (v1 >= -51199) {
        v3 = 0;
    } else if (v1 >= -51299) {
        v3 = 0x14;
    } else if (v1 >= -51302) {
        v3 = 0x15;
    } else if (v1 >= -51303) {
        v3 = 4;
    } else if (v1 >= -51999) {
        v3 = 0;
    } else if (v1 >= -52002) {
        v3 = 0xa;
    } else if (v1 >= -52003) {
        v3 = 0x16;
    } else if (v1 >= -52099) {
        v3 = 0;
    } else if (v1 >= -52103) {
        v3 = 0xb;
    } else if (v1 >= -52199) {
        v3 = 0;
    } else if (v1 >= -52203) {
        v3 = 0xb;
    } else if (v1 >= -52299) {
        v3 = 0;
    } else if (v1 >= -52399) {
        v3 = 2;
    } else if (v1 >= -52999) {
        v3 = 0;
    } else if (v1 >= -53299) {
        v3 = 2;
    } else {
        v3 = 0;
    }
    v4 = func_ov004_02296bfc(0, data_ov004_022afa84[func_ov004_02281be4()]);
    v5 = GetMessageEntry(data_ov004_022f19d8, v3);
    func_02076f0c(v7, 8, (u8 *) "%d", -data_ov004_022f1a28);
    func_ov004_022983fc(v6, v7, 8);
    v8 = data_ov004_022afa94[func_ov004_02281be4()].mUnk_02;
    v9 = data_ov004_022afa94[func_ov004_02281be4()].mUnk_00;
    func_ov004_02296f70(v4, v9, v8, 2, 0xa, v6, 0);
    if (v3 != 0) {
        func_ov004_0229701c(v4, 0xd, 0x3c, 0xe6, 0x5e, 2, func_ov004_0227dd8c(), v5);
    }
    func_ov004_02297188((Unkov004_02296dfc *) v4);
}

void func_ov004_02288e94(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_02288ec8);
}

void func_ov004_02288ec8(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(4);
    func_ov004_02281b5c(func_ov004_02288f04);
}

void func_ov004_02288f04(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_02288f2c);
}

void func_ov004_02288f2c(void) {
    func_ov004_02288f60(func_ov004_02288f40());
    func_ov004_02288f64();
}

s32 func_ov004_02288f40(void) {
    s32 v1;

    v1 = AreKeysPressed(1);
    if (!v1) {
        return v1;
    }
    return ((s32(*)(...)) func_ov004_0227d4dc)(0);
}

s32 func_ov004_02288f60(s32 a0) {
    return a0;
}

void func_ov004_02288f64(void) {
    if (func_ov004_0227d4c8()) {
        return;
    }
    StartSoundSeq(6);
    func_ov004_02281b5c(func_ov004_02288f8c);
}

void func_ov004_02288f8c(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_02288fac);
}

void func_ov004_02288fac(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(UpdateJb4ErrorRelease);
}

void func_ov004_022890c0(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281ba8(u32 third, u32 fourth);
void ClearDispcntBits(int screen, u32 bits);
void func_ov004_02281bbc(s32 *first, s32 *second);
void func_ov004_02281b6c(u32 first, u32 second);
void SetJb3ListMode(u8 mode);
BOOL HideSubScreenMessage(void);
BOOL func_ov004_0227d510(void);
void func_ov004_0228cba4(void);
void func_ov004_02296e60(u32 index);

void UpdateJb4ErrorRelease(void) {
    int checkResult;
    int secondaryPair[1];
    checkResult = IsBlendBrightnessFadeSlotBusy(1);
    if (((checkResult == 0) && (checkResult = IsBlendBrightnessFadeSlotBusy(0), checkResult == 0)) &&
        (checkResult = func_ov004_0227d510(), checkResult != 0)) {
        func_ov004_02296e60(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281bbc(NULL, secondaryPair);
        if (secondaryPair[0] != 0) {
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228cba4);
            return;
        }
        func_ov004_02281b6c(2, 0);
        func_ov004_02281ba8(0, 0);
        SetJb3ListMode(0);
        func_ov004_02281b5c(func_ov004_022890c0);
    }
}

s32 data_ov004_022f1a28;

void func_ov004_022890b0(u32 a0) {
    data_ov004_022f1a28 = a0;
}
