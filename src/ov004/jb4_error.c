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

void LoadJb4ErrorFileAndSetBgCnt(void);
void PrintJb4Error(void);
void StartJb4ErrorFadeIn(void);

void SetupJb4Error(void) {
    LoadJb4ErrorFileAndSetBgCnt();
    PrintJb4Error();
    SetUpdateFunction(StartJb4ErrorFadeIn);
}

const u8 data_ov004_022afa84[16] = {0, 1, 1, 1, 1, 1, 0, 0, 0xd, 0, 0x3c, 0, 0xe6, 0, 0x5e, 0};
const struct Unkov004_022afa94 data_ov004_022afa94[7] = {{0x62, 0x22}, {0x62, 0x22}, {0x3d, 0x22}, {0x65, 0x22},
                                                         {0x6c, 0x22}, {0x34, 0x22}, {0x4e, 0x22}};

void LoadJb4ErrorFileAndSetBgCnt(void) {
    LoadFileToVram("char/jb4Error.nsc.l", (void *) GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void PrintJb4Error(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov004_02296dfc *v4;
    void *v5;
    s32 v8;
    s32 v9;
    u16 v6[8];
    u8 v7[8];

    GetSecondaryMenuPair(0, &v2);
    v1 = gJb4ErrorCode;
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
    v4 = InitBgTextCanvas(0, data_ov004_022afa84[GetLanguageIndex()]);
    v5 = GetMessageEntry(gMessages, v3);
    OS_SNPrintf(v7, 8, (u8 *) "%d", -gJb4ErrorCode);
    func_ov004_022983fc(v6, v7, 8);
    v8 = data_ov004_022afa94[GetLanguageIndex()].mUnk_02;
    v9 = data_ov004_022afa94[GetLanguageIndex()].mUnk_00;
    DrawCharsCentered(v4, v9, v8, 2, 0xa, v6, 0);
    if (v3 != 0) {
        DrawCanvasTextRect(v4, 0xd, 0x3c, 0xe6, 0x5e, 2, GetLanguageTextFlags(), v5);
    }
    RequestBgTextCanvasUpload((Unkov004_02296dfc *) v4);
}

void StartJb4ErrorFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateJb4ErrorFadeIn);
}

void UpdateJb4ErrorFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(4);
    SetUpdateFunction(UpdateJb4ErrorButtonsIn);
}

void UpdateJb4ErrorButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateJb4Error);
}

void UpdateJb4Error(void) {
    UpdateJb4ErrorNop(UpdateJb4ErrorInput());
    UpdateJb4ErrorResult();
}

s32 UpdateJb4ErrorInput(void) {
    s32 v1;

    v1 = AreKeysPressed(1);
    if (!v1) {
        return v1;
    }
    return ((s32(*)(...)) SetButtonResultIfNone)(0);
}

s32 UpdateJb4ErrorNop(s32 a0) {
    return a0;
}

void UpdateJb4ErrorResult(void) {
    if (GetButtonResult()) {
        return;
    }
    StartSoundSeq(6);
    SetUpdateFunction(StartJb4ErrorClose);
}

void StartJb4ErrorClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateJb4ErrorFadeOut);
}

void UpdateJb4ErrorFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartSlideButtonsOut();
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction(UpdateJb4ErrorRelease);
}

void CreateJb3List(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetSecondaryMenuPair(u32 third, u32 fourth);
void ClearDispcntBits(int screen, u32 bits);
void GetSecondaryMenuPair(s32 *first, s32 *second);
void SetPrimaryMenuPair(u32 first, u32 second);
void SetJb3ListMode(u8 mode);
BOOL HideSubScreenMessage(void);
BOOL IsSlideButtonsNotSlidingOut(void);
void CreateAp(void);
void ReleaseBgTextCanvasOfScreen(u32 index);

void UpdateJb4ErrorRelease(void) {
    int checkResult;
    int secondaryPair[1];
    checkResult = IsBlendBrightnessFadeSlotBusy(1);
    if (((checkResult == 0) && (checkResult = IsBlendBrightnessFadeSlotBusy(0), checkResult == 0)) &&
        (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)) {
        ReleaseBgTextCanvasOfScreen(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        GetSecondaryMenuPair(NULL, secondaryPair);
        if (secondaryPair[0] != 0) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(CreateAp);
            return;
        }
        SetPrimaryMenuPair(2, 0);
        SetSecondaryMenuPair(0, 0);
        SetJb3ListMode(0);
        SetUpdateFunction(CreateJb3List);
    }
}

s32 gJb4ErrorCode;

void SetJb4ErrorCode(u32 a0) {
    gJb4ErrorCode = a0;
}
