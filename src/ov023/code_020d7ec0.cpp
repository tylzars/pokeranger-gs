#include "ov023/code_020d7ec0.h"
#include "ov023/code_020d7d58.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205167c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02006ae4.h"
#include "code_0206ac44.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d0d98.h"
#include "main/code_02010000.h"
#include "registers.h"
#include "main/code_02008470.h"
#include "main/code_02010668.h"

u8 gWaterInitFunctionName[5] = "init";

void WaterScriptPlayer::Start() {
    mUnk_30.Init(mUnk_54, 0x80);
    mUnk_30.RunNamedFunction(mUnk_00.GetScriptBlock(), gWaterInitFunctionName, 0);
}

void WaterScriptPlayer::StartFunction(s8 *name) {
    mUnk_30.Reset();
    mUnk_30.StartNamedFunction(mUnk_00.GetScriptBlock(), name);
}

void WaterScriptPlayer::RunCommonOrOwnFunction(s8 *name) {
    if (mUnk_30.RunNamedFunction(mUnk_18.GetScriptBlock(), name, 0) != -1) {
        return;
    }
    mUnk_30.RunNamedFunction(mUnk_00.GetScriptBlock(), name, 0);
}

void WaterScriptPlayer::StartCommonOrOwnFunction(s8 *name) {
    if (mUnk_30.StartNamedFunction(mUnk_18.GetScriptBlock(), name) != 0) {
        return;
    }
    mUnk_30.StartNamedFunction(mUnk_00.GetScriptBlock(), name);
}

s32 WaterScriptPlayer::Update() {
    BOOL isLoaded;
    s32 result;

    isLoaded = mUnk_00.mFileLoadState == 5;
    if (isLoaded == FALSE) {
        return 0;
    }
    result = mUnk_30.ExecInstructions(0xfffff);
    mUnk_254 = result;
    return result;
}

CWaterUpper::CWaterUpper() {}

CWaterUpper::~CWaterUpper() {}

void CWaterUpper::Load() {
    u32 planes;

    struct BgFiles bgFiles;
    bgFiles.mBg = 4;
    bgFiles.LoadFile(&bgFiles.mCharFile, 0xb30, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0xb2f, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, 0xb31, NULL);
    DC_StoreAll();
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x700;
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    planes = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (planes | 1) << 8;
}

void ReleaseWaterUpper(CWaterUpper *upper) {
    NopWaterUpper();
}

void NopWaterUpper(void) {}

void NopWaterUpperUpdate(CWaterUpper *upper, s32 frames) {}

CWaterObjTitle::CWaterObjTitle() {}

CWaterObjTitle::~CWaterObjTitle() {}

void CWaterObjTitle::Update(s32 frames) {
    if (mEnabled == FALSE) {
        return;
    }
    CActor::Update(1);
}

void CWaterObjTitle::Draw() {
    if (mEnabled == FALSE) {
        return;
    }
    CActor::Draw();
}

void CWaterObjTitle::Show(s32 dataFileId, s32 x, s32 y) {
    mDataFileId = dataFileId;
    Disable();
    SetData(gWaterContextObject.mActorDataManage.FindOrLoadData(mDataFileId, -1, 5, 0, 0, 0, 0, 0, 0), NULL);
    SetAnim(1, 0);
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0x10001;
    mDrawImp.mPolygonId = 3;
    SetPositionXY(x, y);
    Enable();
}

WaterInfoText::WaterInfoText() {}

WaterInfoText::~WaterInfoText() {}

static inline u16 *LoadWaterInfoText_inline(CNSCRFile *a0) {
    return a0->GetRawData();
}

void LoadWaterInfoText(s32 *messageId) {
    CBGText *mainText;
    CBGText *subText;
    s32 i;
    s32 offset;

    mainText = new CBGText();
    subText = new CBGText();
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, 0x1000116);
    gPaletteFiles.UploadRowByFileId(FALSE, 1, 0xf, 0x1000116);
    mainText->SetupBg(3, 0xf, 1);
    mainText->InitBoxes(2);
    subText->SetupBg(7, 0xf, 1);
    subText->InitBoxes(2);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x304 | 0xc00;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x304 | 0xc00;
    struct BgFiles bgFiles;
    bgFiles.mBg = 7;
    bgFiles.LoadFile(&bgFiles.mCharFile, 0x250e, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0x2510, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, 0x250f, NULL);
    DC_StoreAll();
    u16 *screenData = LoadWaterInfoText_inline(&bgFiles.mScreenFile);
    i = 0;
    do {
        offset = i;
        offset *= 0x2;
        i++;
        *(u16 *) ((u8 *) screenData + offset) |= 0x8000;
    } while (i < 0x300);
    DC_FlushRange(screenData, bgFiles.mScreenFile.GetDataSize());
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0x100, 0);
    bgFiles.mBg = 3;
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0x100, 0);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    PrintWaterInfoLine(
        messageId, mainText, subText, 2, 1, 0xd,
        PrintWaterInfoLine(messageId, mainText, subText, 4, 1, 0xc,
                           PrintWaterInfoLine(messageId, mainText, subText, 6, 1, 0xb,
                                              PrintWaterInfoLine(messageId, mainText, subText, 8, 1, 0xa,
                                                                 PrintWaterInfoLine(messageId, mainText, subText, 0x19,
                                                                                    0xd, *messageId, 0x80)))));
    delete mainText;
    delete subText;
    *(vu16 *) HW_BG_PLTT = 0;
    *(vu16 *) HW_DB_BG_PLTT = 0;
}

void NopWaterInfoText(WaterInfoText *infoText) {}

s32 PrintWaterInfoLine(s32 *unused, CBGText *mainText, CBGText *subText, s32 column, s32 color, s32 messageId,
                       s32 prevCharNo) {
    NNSG2dFont *font;
    const void *message;
    s32 textWidth;
    s32 top;

    font = gFonts.FindFont(0x1000114);
    message = gMessageFiles.GetMessage(0x100010f, messageId);
    top = 0x60 - ((textWidth = NNSi_G2dFontGetStringWidth(font, 0, (const u8 *) message, NULL)) % 2 + textWidth / 2);
    mainText->InitBox(0, 2, 0x18, column, 0, prevCharNo + 0x30, 0, 0, 0xf, 0x1000114, 0);
    mainText->PrintText(0, 0xe, top, color, message, 0);
    subText->InitBox(0, 2, 0x18, column, 0, prevCharNo + 0x30, 0, 0, 0xf, 0x1000114, 0);
    subText->PrintText(0, 0xe, top, color, message, 0);
    return prevCharNo + 0x30;
}
