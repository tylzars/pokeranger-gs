#include "ov004/code_0228c6c0.h"
#include "code_020757a8.h"
#include "ov004/code_0228cba4.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/ap_store.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_0227e120.h"
#include "ov004/selection_objects.h"
#include "ov004/code_022826c0.h"
#include "ov004/code_022890c0.h"
#include "ov004/code_0228e9b0.h"
#include "ov004/code_02290fa8.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02282364.h"
#include "ov004/code_0227da14.h"
#include "ov004/code_02285530.h"
#include "ov004/code_0228bbd4.h"
#include "ov004/code_0228f544.h"

const u8 data_ov004_022afbb8[4] = {0x13, 0x14, 0x12, 0x56};

void func_ov004_0228cba4(void) {
    struct Ap *v1;

    v1 = (struct Ap *) func_ov004_022975e8(0x20, 4);
    data_ov004_022f1a4c.mAp = v1;
    v1->mCloseKind = 0;
    func_ov004_0228cc04();
    LoadHlScr(1);
    func_ov004_0227da28(0x2f, -1, 0);
    func_ov004_0227dbd4(0);
    func_ov004_0228cd14();
    func_ov004_0228d384();
    func_ov004_02281b5c(func_ov004_0228ce1c);
}

void func_ov004_0228cc04(void) {
    char b0[] = "char/ybBgStep11.ncl.l";

    LoadFileToVram("char/ybObjWay.ncl.l", GX_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep1.ncg.l", func_02075c28);
    LoadFileToVram("char/jbBgStep1.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb2Ap.nsc.l", func_02075928);
    data_ov004_022f1a4c.mAp->mYbBgStep11Ncl = LoadFile(BuildFilePathWithLanguage(b0), 0, 4);
    CombineDispcntBits(1, 0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228cd14(void) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v2 = 0;
    for (v1 = 0; v1 < 3; v1++) {
        v3 = GetApEntrySetType(v1);
        if (v3 == 0xff) {
            v3 = 3;
        } else {
            v4 = v1 + 3;
            data_ov004_022f1a4c.mAp->mResetButtonObjects[v1] = CreateOamRangeFromNceImage(v2, 0x11, 1);
            func_ov004_02296274(data_ov004_022f1a4c.mAp->mResetButtonObjects[v1], -1, data_ov004_022afbda[v4].mX,
                                data_ov004_022afbda[v4].mY);
            func_ov004_02296364(data_ov004_022f1a4c.mAp->mResetButtonObjects[v1], -1, 3);
        }
        data_ov004_022f1a4c.mAp->mEntryIconObjects[v1] = CreateOamRangeFromNceImage(0, data_ov004_022afbb8[v3], 1);
        func_ov004_02296274(data_ov004_022f1a4c.mAp->mEntryIconObjects[v1], -1, data_ov004_022afbda[v1].mX,
                            data_ov004_022afbda[v1].mY);
        func_ov004_02296364(data_ov004_022f1a4c.mAp->mEntryIconObjects[v1], -1, 3);
    }
}

void func_ov004_0228ce1c(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    func_ov004_02281b5c(func_ov004_0228ce70);
}

void func_ov004_0228ce70(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(0);
    func_ov004_02281b5c(UpdateApButtonsIn);
}

const struct Unkov004_022afbda data_ov004_022afbda[6] = {{0x8, 0x30}, {0x5a, 0x30}, {0xac, 0x30},
                                                         {0xc, 0x58}, {0x5e, 0x58}, {0xb0, 0x58}};

int func_ov004_0227d4c8(void);
void func_ov004_0228cee0(void);
void func_ov004_0227d53c(void);
BOOL IsMenuPairObjectsSliding(void);

void UpdateApButtonsIn(void) {
    if (func_ov004_0227d4c8() != -2 && IsMenuPairObjectsSliding() != 1) {
        func_ov004_0227d53c();
        func_ov004_02281b5c(func_ov004_0228cee0);
    }
}

const Rect data_ov004_022afbf2[7] = {{8, 0x20, 0x54, 0x56},   {0x5a, 0x20, 0xa6, 0x56}, {0xac, 0x20, 0xf8, 0x56},
                                     {8, 0x78, 0xf8, 0xa0},   {8, 0x54, 0x54, 0x70},    {0x5a, 0x54, 0xa6, 0x70},
                                     {0xac, 0x54, 0xf8, 0x70}};
const Rect data_ov004_022afc2a[7] = {{6, 0x1e, 0x46, 0x48},   {0x58, 0x1e, 0x98, 0x48}, {0xaa, 0x1e, 0xea, 0x48},
                                     {6, 0x76, 0xea, 0x92},   {9, 0x54, 0x43, 0x70},    {0x5b, 0x54, 0x95, 0x70},
                                     {0xad, 0x54, 0xe7, 0x70}};
const s8 data_ov004_022afc64[8] = {3, 0x2d, 0x27, 0x1d, 0x32, 0x30, 6, 0};

void func_ov004_0228cee0(void) {
    func_ov004_0228cef4();
    func_ov004_0228cfe8();
    func_ov004_0228cfec();
}

void func_ov004_0228cef4(void) {
    u32 v1;

    for (v1 = 0; v1 < 7; v1++) {
        if (IsTouchPressedInRect(&data_ov004_022afbf2[v1])) {
            func_ov004_0227d4dc(1);
            data_ov004_022f1a4c.mSelectedIndex = v1;
            func_ov004_0228d384();
            return;
        }
    }
    if (AreKeysPressed(1) != 0) {
        func_ov004_0227d4dc(1);
        return;
    }
    if (AreKeysPressed(2) != 0) {
        func_ov004_0227d4dc(0);
        return;
    }
    if (AreKeysPressedOrRepeated(0x40) != 0) {
        func_ov004_0228d400(1);
        return;
    }
    if (AreKeysPressedOrRepeated(0x80) != 0) {
        func_ov004_0228d400(3);
        return;
    }
    if (AreKeysPressedOrRepeated(0x20) != 0) {
        func_ov004_0228d400(0);
        return;
    }
    if (AreKeysPressedOrRepeated(0x10) == 0) {
        return;
    }
    func_ov004_0228d400(2);
}

void func_ov004_0228cfe8(void) {}

void func_ov004_0228cfec(void) {
    u32 v3;
    s32 v4;

    switch (func_ov004_0227d4c8()) {
        default:
            return;
        case 0:
            switch (func_ov004_02281bf4()) {
                case 0:
                    StartSoundSeq(7);
                    data_ov004_022f1a4c.mAp->mCloseKind = 2;
                    break;
                case 1:
                    func_ov004_0227d554();
                    func_ov004_02281b5c(StartMainFadeOut);
                    return;
            }
            break;
        case 1:
            data_ov004_022f1a4c.mAp->mCloseKind = 1;
            v3 = data_ov004_022f1a4c.mSelectedIndex;
            if (v3 >= 4) {
                v4 = v3 - 4;
                if (GetApEntrySetType(v4) == 0xff) {
                    StartSoundSeq(9);
                    func_ov004_0227d4fc(-1);
                    return;
                }
                StartSoundSeq(6);
                {
                    s32 v2 = data_ov004_022afc64[func_ov004_02281be4()];
                    func_ov004_022921c8(0x46, 0, 1, v2, v4 + 1);
                }
                func_ov004_0228d5f4();
                func_ov004_0227d554();
                func_ov004_02281b5c(func_ov004_0228d684);
                return;
            }
            if (v3 <= 2) {
                CopyApEntryToWorkCopy(v3);
            }
            StartSoundSeq(6);
            func_ov004_0228d814();
            break;
    }
    func_ov004_02281b5c(func_ov004_0228d120);
}

void func_ov004_0228d120(void) {
    if (data_ov004_022f1a4c.mAp->mCloseKind == 2) {
        StartMenuPairObjectsSlideOut();
    }
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_0228d15c);
}

void func_ov004_0228d15c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (data_ov004_022f1a4c.mAp->mCloseKind == 1 &&
        (data_ov004_022f1a4c.mSelectedIndex == 3 || GetApWorkCopy()->mEntry.mSetType != 0xff)) {
        func_ov004_0227d498();
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x14, 8);
    func_ov004_02281b5c(func_ov004_0228d1e0);
}

void func_ov004_0228d1e0(void) {
    u32 v1;
    OamRange *v2;
    u32 v3;
    OamRange *v4;
    s32 v5;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (IsMenuPairObjectsNotSlidingOut() == 0) {
        return;
    }
    if (func_ov004_0227d510() == 0) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_ov004_022f1a4c.mAp->mEntryIconObjects[v1];
        if (v2 != 0) {
            func_ov004_022960bc(v2);
        }
    }
    for (v3 = 0; v3 < 3; v3++) {
        v4 = data_ov004_022f1a4c.mAp->mResetButtonObjects[v3];
        if (v4 != 0) {
            func_ov004_022960bc(v4);
        }
    }
    func_ov004_0227df88();
    HideSubScreenMessage();
    DeleteLoadedFile(data_ov004_022f1a4c.mAp->mYbBgStep11Ncl);
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x14);
    if (data_ov004_022f1a4c.mAp->mCloseKind == 2) {
        func_ov004_02281b6c(0, 0);
        func_ov004_02281b5c(func_ov004_022826c0);
    } else {
        v5 = data_ov004_022f1a4c.mSelectedIndex;
        switch (v5) {
            case 0:
            case 1:
            case 2:
                func_ov004_02281b6c(2, 0);
                if (GetApWorkCopy()->mEntry.mSetType == 0xff) {
                    func_ov004_02281b5c(func_ov004_0228d8e4);
                } else {
                    func_ov004_02281ba8(0, 0);
                    SetJb3ListMode(0);
                    func_ov004_02281b5c(func_ov004_022890c0);
                }
                break;
            case 3:
                func_ov004_02281b6c(2, 1);
                func_ov004_02281b5c(func_ov004_0228ebbc);
                break;
        }
    }
    FreeExpHeapBlockAndClearPointer((u8 *) &data_ov004_022f1a4c.mAp);
}

void func_ov004_0228d384(void) {
    u32 v1;

    v1 = data_ov004_022f1a4c.mSelectedIndex;
    if (v1 < 4) {
        func_ov004_0227de98(data_ov004_022afc2a[v1].mX, data_ov004_022afc2a[v1].mRight, data_ov004_022afc2a[v1].mY,
                            data_ov004_022afc2a[v1].mBottom);
        return;
    }
    func_ov004_0227dddc(0, data_ov004_022afc2a[v1].mX, data_ov004_022afc2a[v1].mRight, data_ov004_022afc2a[v1].mY);
}

struct ApState data_ov004_022f1a4c;

void func_ov004_0228d400(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 1;
    v2 = data_ov004_022f1a4c.mSelectedIndex;
    switch (v2) {
        case 0:
            data_ov004_022f1a4c.mAp->mRememberedEntryIndex = 0;
            if (a0 == 0) {
                data_ov004_022f1a4c.mSelectedIndex = 2;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mSelectedIndex = v1;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mSelectedIndex = 3;
            } else {
                data_ov004_022f1a4c.mSelectedIndex = 4;
            }
            break;
        case 1:
            data_ov004_022f1a4c.mAp->mRememberedEntryIndex = v1;
            if (a0 == 0) {
                data_ov004_022f1a4c.mSelectedIndex = 0;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mSelectedIndex = 2;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mSelectedIndex = 3;
            } else {
                data_ov004_022f1a4c.mSelectedIndex = 5;
            }
            break;
        case 2:
            data_ov004_022f1a4c.mAp->mRememberedEntryIndex = 2;
            if (a0 == 0) {
                data_ov004_022f1a4c.mSelectedIndex = v1;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mSelectedIndex = 0;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mSelectedIndex = 3;
            } else {
                data_ov004_022f1a4c.mSelectedIndex = 6;
            }
            break;
        case 3:
            v3 = data_ov004_022f1a4c.mAp->mRememberedEntryIndex;
            v4 = v3 + 4;
            if (a0 == 1) {
                data_ov004_022f1a4c.mSelectedIndex = v4;
            } else if (a0 == 3) {
                data_ov004_022f1a4c.mSelectedIndex = v3;
            } else {
                v1 = 0;
            }
            break;
        case 4:
            data_ov004_022f1a4c.mAp->mRememberedEntryIndex = 0;
            if (a0 == 0) {
                data_ov004_022f1a4c.mSelectedIndex = 6;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mSelectedIndex = 5;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mSelectedIndex = 0;
            } else {
                data_ov004_022f1a4c.mSelectedIndex = 3;
            }
            break;
        case 5:
            data_ov004_022f1a4c.mAp->mRememberedEntryIndex = v1;
            if (a0 == 0) {
                data_ov004_022f1a4c.mSelectedIndex = 4;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mSelectedIndex = 6;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mSelectedIndex = v1;
            } else {
                data_ov004_022f1a4c.mSelectedIndex = 3;
            }
            break;
        case 6:
            data_ov004_022f1a4c.mAp->mRememberedEntryIndex = 2;
            if (a0 == 0) {
                data_ov004_022f1a4c.mSelectedIndex = 5;
            } else if (a0 == 2) {
                data_ov004_022f1a4c.mSelectedIndex = 4;
            } else if (a0 == 1) {
                data_ov004_022f1a4c.mSelectedIndex = 2;
            } else {
                data_ov004_022f1a4c.mSelectedIndex = 3;
            }
            break;
    }
    if (v1 == 0) {
        return;
    }
    StartSoundSeq(8);
    func_ov004_0228d384();
}

void func_ov004_0228d5f4(void) {
    s32 v1;

    v1 = data_ov004_022f1a4c.mSelectedIndex - 4;
    func_ov004_0229644c(0, 0x32, GetOamRangeEntry(data_ov004_022f1a4c.mAp->mResetButtonObjects[v1], 0));
    func_ov004_02296274(data_ov004_022f1a4c.mAp->mResetButtonObjects[v1], -1, data_ov004_022afbda[v1 + 3].mX,
                        data_ov004_022afbda[v1 + 3].mY);
    func_ov004_02296364(data_ov004_022f1a4c.mAp->mResetButtonObjects[v1], -1, 3);
}

// after them
void func_ov004_0228d684(void) {
    s32 v1;
    s32 v2;

    v1 = data_ov004_022f1a4c.mSelectedIndex - 4;
    v2 = GetMessageBoxResult();
    switch (v2) {
        case 1:
            StartSoundSeq(0xe);
            ResetApEntry(v1);
            func_ov004_0229644c(0, 0x56, GetOamRangeEntry(data_ov004_022f1a4c.mAp->mEntryIconObjects[v1], 0));
            func_ov004_02296274(data_ov004_022f1a4c.mAp->mEntryIconObjects[v1], -1, data_ov004_022afbda[v1].mX,
                                data_ov004_022afbda[v1].mY);
            func_ov004_02296364(data_ov004_022f1a4c.mAp->mEntryIconObjects[v1], -1, 3);
            func_ov004_022960bc(data_ov004_022f1a4c.mAp->mResetButtonObjects[v1]);
            data_ov004_022f1a4c.mAp->mResetButtonObjects[v1] = 0;
            break;
        case 0:
            StartSoundSeq(7);
            func_ov004_0229644c(0, 0x11, GetOamRangeEntry(data_ov004_022f1a4c.mAp->mResetButtonObjects[v1], 0));
            func_ov004_02296274(data_ov004_022f1a4c.mAp->mResetButtonObjects[v1], -1, data_ov004_022afbda[v1 + 3].mX,
                                data_ov004_022afbda[v1 + 3].mY);
            func_ov004_02296364(data_ov004_022f1a4c.mAp->mResetButtonObjects[v1], -1, 3);
            break;
        default:
            return;
    }
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_0228d7f0);
}

void func_ov004_0228d7f0(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228cee0);
}

// non-matching: order
void func_ov004_0228d814(void) {
    u8 b4[4] = {3, 4, 5, 7};
    u8 b0[4] = {0xa, 9, 0xb, 6};
    u32 v1 = data_ov004_022f1a4c.mSelectedIndex;
    s32 v10;
    s32 v11;
    s32 v12;

    if (v1 > 3) {
        return;
    }
    v10 = b4[v1];
    func_ov004_0228f694(data_ov004_022f1a4c.mAp->mYbBgStep11Ncl, v10, v10);
    v11 = data_ov004_022f1a4c.mSelectedIndex;
    if (v11 == 3) {
        return;
    }
    v12 = GetApEntrySetType(v11);
    if (v12 > 2) {
        v12 = 3;
    }
    func_ov004_022961f4(data_ov004_022f1a4c.mAp->mEntryIconObjects[data_ov004_022f1a4c.mSelectedIndex], -1, 0, b0[v12]);
}
