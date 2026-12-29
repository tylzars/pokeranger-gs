#include "Water/WaterUpper.h"
#include "Menu/MenuManager.h"
#include "font_string_width_call.h"
#include "Water/WaterContext.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "message_ids.h"
#include "text_colors.h"

u8 gWaterInitFunctionName[5] = "init";

void WaterScriptPlayer::Start() {
    mRunner.Init(mStack, 0x80);
    mRunner.RunNamedFunction(mScript.GetScriptBlock(), gWaterInitFunctionName, 0);
}

void WaterScriptPlayer::StartFunction(s8 *name) {
    mRunner.Reset();
    mRunner.StartNamedFunction(mScript.GetScriptBlock(), name);
}

void WaterScriptPlayer::RunCommonOrOwnFunction(s8 *name) {
    if (mRunner.RunNamedFunction(mCommonScript.GetScriptBlock(), name, 0) != -1) {
        return;
    }
    mRunner.RunNamedFunction(mScript.GetScriptBlock(), name, 0);
}

void WaterScriptPlayer::StartCommonOrOwnFunction(s8 *name) {
    if (mRunner.StartNamedFunction(mCommonScript.GetScriptBlock(), name) != 0) {
        return;
    }
    mRunner.StartNamedFunction(mScript.GetScriptBlock(), name);
}

s32 WaterScriptPlayer::Update() {
    BOOL isLoaded;
    s32 result;

    isLoaded = mScript.mFileLoadState == FILE_LOAD_LOADED;
    if (isLoaded == FALSE) {
        return 0;
    }
    result = mRunner.ExecInstructions(0xfffff);
    mUnusedResult = result;
    return result;
}

CWaterUpper::CWaterUpper() {}

CWaterUpper::~CWaterUpper() {}

void CWaterUpper::Load() {
    u32 planes;

    struct BgFiles bgFiles;
    bgFiles.mBg = BG_SUB_0;
    bgFiles.LoadFile(&bgFiles.mCharFile, FILE_WATER_UPPER_BG_CHARS, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_WATER_UPPER_BG_SCREEN, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_WATER_UPPER_BG_PALETTE, NULL);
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
    SetData(gWaterContextObject.mActorDataManage.FindOrLoadData(
                mDataFileId, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0),
            NULL);
    SetAnim(1, 0);
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0x10001;
    mDrawImp.mPolygonId = 3;
    SetPositionXY(x, y);
    Enable();
}

WaterInfoText::WaterInfoText() {}

WaterInfoText::~WaterInfoText() {}

static inline u16 *GetScreenRawData(CNSCRFile *file) {
    return file->GetRawData();
}

void LoadWaterInfoText(s32 *messageId) {
    CBGText *mainText;
    CBGText *subText;
    s32 i;
    s32 offset;

    mainText = new CBGText();
    subText = new CBGText();
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, TEXT_PALETTE_FILE_GRAY);
    gPaletteFiles.UploadRowByFileId(FALSE, 1, 0xf, TEXT_PALETTE_FILE_GRAY);
    mainText->SetupBg(BG_MAIN_3, 0xf, 1);
    mainText->InitBoxes(2);
    subText->SetupBg(BG_SUB_3, 0xf, 1);
    subText->InitBoxes(2);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x304 | 0xc00;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x304 | 0xc00;
    struct BgFiles bgFiles;
    bgFiles.mBg = BG_SUB_3;
    bgFiles.LoadFile(&bgFiles.mCharFile, FILE_WATER_INFO_BG_CHARS, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_WATER_INFO_BG_SCREEN, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_WATER_INFO_BG_PALETTE, NULL);
    DC_StoreAll();
    u16 *screenData = GetScreenRawData(&bgFiles.mScreenFile);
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
    bgFiles.mBg = BG_MAIN_3;
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0x100, 0);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    PrintWaterInfoLine(
        messageId, mainText, subText, 2, TEXT_GRAY_COLOR_DARK, MSG_SIGN_INPUT_DODGE_HELP_SECOND_LINE,
        PrintWaterInfoLine(
            messageId, mainText, subText, 4, TEXT_GRAY_COLOR_DARK, MSG_SIGN_INPUT_DODGE_HELP,
            PrintWaterInfoLine(
                messageId, mainText, subText, 6, TEXT_GRAY_COLOR_DARK, MSG_SIGN_INPUT_DIVE_HELP_SECOND_LINE,
                PrintWaterInfoLine(
                    messageId, mainText, subText, 8, TEXT_GRAY_COLOR_DARK, MSG_SIGN_INPUT_DIVE_HELP,
                    PrintWaterInfoLine(messageId, mainText, subText, 0x19, TEXT_GRAY_COLOR_GREEN, *messageId, 0x80)))));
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

    font = gFonts.FindFont(FONT_FILE_14_OTHER);
    message = gMessageFiles.GetMessage(MESSAGE_FILE_SIGN_INPUT, messageId);
    top = 0x60 - ((textWidth = NNSi_G2dFontGetStringWidth(font, 0, (const u8 *) message, NULL)) % 2 + textWidth / 2);
    mainText->InitBox(0, 2, 0x18, column, 0, prevCharNo + 0x30, 0, 0, 0xf, FONT_FILE_14_OTHER, 0);
    mainText->PrintText(0, 0xe, top, color, message, 0);
    subText->InitBox(0, 2, 0x18, column, 0, prevCharNo + 0x30, 0, 0, 0xf, FONT_FILE_14_OTHER, 0);
    subText->PrintText(0, 0xe, top, color, message, 0);
    return prevCharNo + 0x30;
}
