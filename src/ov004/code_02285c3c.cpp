#include "ov004/code_022971ac.h"
#include "ov004/code_02285c3c.h"
#include "code_020757a8.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0228f480.h"
#include "ov004/bg2_scr_buffer.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_0227e698.h"
#include "ov004/code_02280bd0.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02285aec.h"
#include "ov004/code_02286854.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_0228f6fc.h"
#include "ov004/scroll_bar.h"
#include "ov004/code_0228f8a0.h"
#include "ov004/code_0228ff84.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_02296914.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02298698.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "code_020724c8.h"
#include "code_02075988.h"

const Rect data_ov004_022af9b4[5] = {{7, 0x32, 0xd0, 0x4c},
                                     {7, 0x4e, 0xd0, 0x68},
                                     {7, 0x6a, 0xd0, 0x84},
                                     {7, 0x86, 0xd0, 0xa0},
                                     {0x85, 0x1b, 0xfd, 0x2c}};
const u8 data_ov004_022afa04[4] = {0x2e, 0x2d, 0x33, 0};
const u8 data_ov004_022afa08[4] = {0x18, 0x17, 0x16, 0x15};

void func_ov004_02285c3c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02296e60(0);
    HideSubScreenMessage();
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x15);
    func_ov004_02281b6c(0, 0);
    func_ov004_02281ba8(0, 1);
    func_ov004_02281b5c(func_ov004_0228e75c);
}

void func_ov004_02285cac(void) {
    s32 v1;

    v1 = data_ov004_022f1a14 + 1;
    data_ov004_022f1a14 = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02285c00);
}

void func_ov004_02285ce0(void) {
    s32 b0;

    data_ov004_022f1a18.mUnk_04 = (struct Unkov004_02297a70 *) func_ov004_022975e8(0x5c, 4);
    func_ov004_02281bbc(&b0, 0);
    if (b0 == 0) {
        data_ov004_022f1a18.mUnk_00 = 0;
        data_ov004_022f1a18.mUnk_02 = 0;
    }
    data_ov004_022f1a18.mUnk_04->mUnk_51 = func_ov004_02290020(&data_ov004_022f1a18.mUnk_04->mUnk_00);
    func_ov004_02285db8();
    LoadHlSetScr();
    func_ov004_0227da28(0x34, -1, 0);
    func_ov004_0227dbd4(2);
    func_ov004_02285f0c();
    func_ov004_02285fb4();
    data_ov004_022f1a18.mUnk_04->mUnk_0c = func_ov004_02296bfc(0, 0);
    data_ov004_022f1a18.mUnk_04->mUnk_3c =
        (TaskEntry *) func_ov004_022988b4((u32) 1, (s32) (TaskCallback) func_ov004_02286f0c, 0, (u32) 0x6e);
    func_ov004_02286a50();
    func_ov004_02286f68();
    func_ov004_02281b5c(func_ov004_02286128);
}

void func_ov004_02285db8(void) {
    char b22[] = "char/xb4ApListBack.nsc.l";
    char b0[] = "char/ybBgStep31.ncl.l";

    LoadFileToVram("char/jb4ApList.nsc.l", func_020759e8);
    data_ov004_022f1a18.mUnk_04->mUnk_04 = LoadFile(BuildFilePathWithLanguage(b22), 0, 4);
    CreateBg2ScrBuffer(data_ov004_022f1a18.mUnk_04->mUnk_04);
    RequestBg2ScrUpload();
    data_ov004_022f1a18.mUnk_04->mUnk_08 = LoadFile(BuildFilePathWithLanguage(b0), 0, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
}

void func_ov004_02285f0c(void) {
    s32 v1;
    s32 v2;

    v2 = 0;
    data_ov004_022f1a18.mUnk_04->mUnk_40 = (data_ov004_022f1a18.mUnk_04->mUnk_51 - 4) * 0x1c;
    if ((u32) data_ov004_022f1a18.mUnk_04->mUnk_51 <= 4) {
        v1 = 0;
        data_ov004_022f1a18.mUnk_04->mUnk_53 = 0;
    } else if ((u32) data_ov004_022f1a18.mUnk_04->mUnk_51 <= 8) {
        data_ov004_022f1a18.mUnk_04->mUnk_53 = 0x1f;
        v1 = 1;
    } else {
        data_ov004_022f1a18.mUnk_04->mUnk_53 = 0x37;
        v1 = 2;
    }
    if (v1 != 0) {
        v2 = FX_DivS32(data_ov004_022f1a18.mUnk_02 * data_ov004_022f1a18.mUnk_04->mUnk_53,
                       data_ov004_022f1a18.mUnk_04->mUnk_40);
    }
    func_ov004_0228f758(v1, 0x55, 0xec, 0x3f, v2);
}

void func_ov004_02285fb4(void) {
    s32 v2;
    s32 v1;

    v2 = data_ov004_022f1a18.mUnk_04->mUnk_51;
    if (v2 > 5) {
        v2 = 5;
    }
    for (v1 = 0; v1 < v2; v1++) {
        data_ov004_022f1a18.mUnk_04->mUnk_10[v1] = func_ov004_022964e0(0, 0x2e);
        data_ov004_022f1a18.mUnk_04->mUnk_24[v1] = func_ov004_022964e0(0, 0x18);
    }
    for (v1 = 0; v1 < 3u; v1++) {
        func_ov004_0229644c(0, data_ov004_022afa04[v1], data_ov004_022f1a18.mUnk_04->mUnk_10[0]);
        data_ov004_022f1a18.mUnk_04->mUnk_42[v1] = data_ov004_022f1a18.mUnk_04->mUnk_10[0]->mAttr2 & 0x3ff;
    }
    for (v1 = 0; v1 < 4u; v1++) {
        func_ov004_0229644c(0, data_ov004_022afa08[v1], data_ov004_022f1a18.mUnk_04->mUnk_24[0]);
        data_ov004_022f1a18.mUnk_04->mUnk_48[v1] = data_ov004_022f1a18.mUnk_04->mUnk_24[0]->mAttr2 & 0x3ff;
    }
    for (v1 = 0; v1 < v2; v1++) {
        data_ov004_022f1a18.mUnk_04->mUnk_10[v1]->mAttr2 =
            (data_ov004_022f1a18.mUnk_04->mUnk_10[v1]->mAttr2 & ~0xc00) | 0xc00;
        data_ov004_022f1a18.mUnk_04->mUnk_24[v1]->mAttr2 =
            (data_ov004_022f1a18.mUnk_04->mUnk_24[v1]->mAttr2 & ~0xc00) | 0xc00;
    }
}

void func_ov004_02286128(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x1d, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x1d);
    func_ov004_02281b5c(func_ov004_0228617c);
}

void func_ov004_0228617c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(0);
    func_ov004_02281b5c(func_ov004_022861b8);
}

void func_ov004_022861b8(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_022861e0);
}

void func_ov004_022861e0(void) {
    func_ov004_022861f4();
    func_ov004_02286448();
    func_ov004_022866b8();
}

void func_ov004_022861f4(void) {
    s32 v1;

    if (data_ov004_022f1a18.mUnk_04->mUnk_38 != 0 || data_ov004_022f1a18.mUnk_04->mUnk_57 != 0) {
        return;
    }
    if (IsTouchPressedInRect(&data_ov004_022aff10)) {
        data_ov004_022f1a18.mUnk_04->mUnk_50 = -1;
        for (v1 = 0; (u32) v1 < 5; v1++) {
            if (IsTouchPressedInRect(&data_ov004_022af9b4[v1])) {
                if (v1 < 4) {
                    data_ov004_022f1a18.mUnk_04->mUnk_50 = v1;
                    break;
                }
                func_ov004_0227d4dc(1);
                data_ov004_022f1a18.mUnk_00 = v1;
                func_ov004_02286f68();
                return;
            }
        }
    }
    if (func_ov004_02297c48(&data_ov004_022aff10)) {
        for (v1 = 0; v1 < 4; v1++) {
            if (func_ov004_02297c48(&data_ov004_022af9b4[v1])) {
                if (data_ov004_022f1a18.mUnk_04->mUnk_50 != v1) {
                    break;
                }
                if (v1 >= data_ov004_022f1a18.mUnk_04->mUnk_51) {
                    StartSoundSeq(9);
                    break;
                }
                func_ov004_0227d4dc(1);
                data_ov004_022f1a18.mUnk_00 = v1;
                func_ov004_02286f68();
                return;
            }
        }
    }
    if (AreKeysPressed(1)) {
        func_ov004_0227d4dc(1);
        DisableScrollBarInput();
    } else if (AreKeysPressed(2)) {
        func_ov004_0227d4dc(0);
    } else if (AreKeysPressedOrRepeated(0x200)) {
        func_ov004_02287174();
    } else if (AreKeysReleased(0x200)) {
        data_ov004_022f1a18.mUnk_04->mUnk_59 = 0;
    } else if (AreKeysPressedOrRepeated(0x100)) {
        func_ov004_02287100();
    } else if (AreKeysReleased(0x100)) {
        data_ov004_022f1a18.mUnk_04->mUnk_59 = 0;
    } else if (AreKeysPressedOrRepeated(0x40)) {
        func_ov004_02286fb4(1);
    } else if (AreKeysReleased(0x40)) {
        data_ov004_022f1a18.mUnk_04->mUnk_59 = 0;
    } else if (AreKeysPressedOrRepeated(0x80)) {
        func_ov004_02286fb4(3);
    } else if (AreKeysReleased(0x80)) {
        data_ov004_022f1a18.mUnk_04->mUnk_59 = 0;
    }
}

void func_ov004_02286448(void) {
    s32 v1;

    if (data_ov004_022f1a18.mUnk_04->mUnk_38 != 0) {
        return;
    }
    if (data_ov004_022f1a18.mUnk_04->mUnk_55 != 0) {
        data_ov004_022f1a18.mUnk_04->mUnk_55--;
    }
    switch (GetScrollBarEvent()) {
        case 1:
            data_ov004_022f1a18.mUnk_04->mUnk_57 = 1;
            func_ov004_0227d554();
            return;
        case 2:
            if (data_ov004_022f1a18.mUnk_04->mUnk_55 != 0) {
                return;
            }
            func_ov004_0227df88();
            data_ov004_022f1a18.mUnk_02 = FX_DivS32(data_ov004_022f1a18.mUnk_04->mUnk_40 * GetScrollBarOffset(),
                                                    data_ov004_022f1a18.mUnk_04->mUnk_53);
            func_ov004_02286a50();
            data_ov004_022f1a18.mUnk_04->mUnk_55 = 4;
            return;
        case 3:
            data_ov004_022f1a18.mUnk_04->mUnk_57 = 0;
            func_ov004_0227d53c();
            data_ov004_022f1a18.mUnk_02 = FX_DivS32(data_ov004_022f1a18.mUnk_04->mUnk_40 * GetScrollBarOffset(),
                                                    data_ov004_022f1a18.mUnk_04->mUnk_53);
            StartSoundSeq(0x13);
            func_ov004_02286a50();
            v1 = FX_ModS32(data_ov004_022f1a18.mUnk_02, 0x1c);
            if (v1 == 0) {
                func_ov004_02286f68();
                return;
            }
            if (v1 < 0xe) {
                data_ov004_022f1a18.mUnk_04->mUnk_38 =
                    (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_02286db8, 0, (u32) 0x78);
                return;
            }
            data_ov004_022f1a18.mUnk_04->mUnk_38 =
                (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_02286e74, 0, (u32) 0x78);
            return;
        case 4:
            if (data_ov004_022f1a18.mUnk_02 == 0) {
                if (data_ov004_022f1a18.mUnk_04->mUnk_58 != 0) {
                    return;
                }
                StartSoundSeq(9);
                data_ov004_022f1a18.mUnk_04->mUnk_58 = 1;
                return;
            }
            StartSoundSeq(0x13);
            data_ov004_022f1a18.mUnk_04->mUnk_38 =
                (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_02286db8, 0, (u32) 0x78);
            return;
        case 6:
            if (data_ov004_022f1a18.mUnk_04->mUnk_51 <= 4 ||
                data_ov004_022f1a18.mUnk_02 == data_ov004_022f1a18.mUnk_04->mUnk_40) {
                if (data_ov004_022f1a18.mUnk_04->mUnk_58 != 0) {
                    return;
                }
                StartSoundSeq(9);
                data_ov004_022f1a18.mUnk_04->mUnk_58 = 1;
                return;
            }
            StartSoundSeq(0x13);
            data_ov004_022f1a18.mUnk_04->mUnk_38 =
                (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_02286e74, 0, (u32) 0x78);
            return;
        case 5:
        case 7:
            data_ov004_022f1a18.mUnk_04->mUnk_58 = 0;
            break;
    }
}

void func_ov004_022866b8(void) {
    s32 v1;

    if (data_ov004_022f1a18.mUnk_04->mUnk_38 != 0 || data_ov004_022f1a18.mUnk_04->mUnk_57 != 0) {
        return;
    }
    switch (func_ov004_0227d4c8()) {
        case 0:
            StartSoundSeq(7);
            break;
        case 1:
            if (data_ov004_022f1a18.mUnk_00 == 4) {
                data_ov004_022f1a18.mUnk_04->mUnk_54 = 1;
                StartSoundSeq(6);
                func_ov004_022871f8();
                break;
            }
            v1 = data_ov004_022f1a18.mUnk_00 + FX_DivS32(data_ov004_022f1a18.mUnk_02, 0x1c);
            if (data_ov004_022f1a18.mUnk_04->mUnk_00[v1].mCapaLevel == 2) {
                StartSoundSeq(9);
                DisableScrollBarInput();
                func_ov004_0227d554();
                func_ov004_022921c8(0xe, 1, 1, -1, 0);
                func_ov004_02281b5c(func_ov004_02287228);
                return;
            }
            data_ov004_022f1a18.mUnk_04->mUnk_54 = 1;
            data_ov004_022f1a18.mUnk_04->mUnk_52 = v1;
            StartSoundSeq(6);
            break;
        default:
            return;
    }
    func_ov004_02281b5c(func_ov004_022867c4);
}

void func_ov004_022867c4(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_022867e4);
}

void func_ov004_022867e4(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (data_ov004_022f1a18.mUnk_04->mUnk_54 != 0) {
        func_ov004_0227d498();
    } else {
        func_ov004_0227d554();
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x1d, 8);
    func_ov004_02281b5c(func_ov004_02286854);
}
