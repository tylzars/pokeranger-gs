#include "ov028/code_020d1b80_ov028.h"
#include "main/code_02016094.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "message_ids.h"
#include "text_colors.h"

DemoBlinkingMessage::DemoBlinkingMessage() {}

DemoBlinkingMessage::~DemoBlinkingMessage() {}

void InitDemoBlinkingMessage(DemoBlinkingMessage *message) {
    message->mBlinkFrames = 0;
    message->mFlags = 0;
}

void LoadDemoBlinkingMessage(DemoBlinkingMessage *message) {
    CBGText *mainText;
    CBGText *subText;
    u16 *screenData;
    const char *text;
    s32 i;

    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xe, TEXT_PALETTE_FILE_WHITE);
    gPaletteFiles.UploadRowByFileId(FALSE, 1, 0xe, TEXT_PALETTE_FILE_WHITE);
    mainText = new CBGText();
    mainText->SetupBg(BG_MAIN_2, 2, 1);
    mainText->InitBoxes(1);
    subText = new CBGText();
    subText->SetupBg(BG_SUB_0, 0xf, 1);
    subText->InitBoxes(1);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204 | 0xc000;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4e04;
    struct BgFiles bgFiles;
    bgFiles.mBg = BG_MAIN_2;
    bgFiles.LoadFile(&bgFiles.mCharFile, FILE_DEMO_BLINKING_MESSAGE_BG_CHARS, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_DEMO_BLINKING_MESSAGE_BG_PALETTE, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_DEMO_BLINKING_MESSAGE_BG_SCREEN, NULL);
    DC_StoreAll();
    screenData = bgFiles.mScreenFile.GetRawData();
    for (i = 0; i < 0x300; i++) {
        screenData[i] += 0x9000;
    }
    DC_FlushRange(screenData, bgFiles.mScreenFile.GetDataSize());
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0x800, 0);
    bgFiles.UploadPalette(0, 0x120, 0x20);
    bgFiles.mBg = BG_SUB_0;
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0x800, 0);
    bgFiles.UploadPalette(0, 0x120, 0x20);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    gCurrentDemoContext->LoadMessageFile(MESSAGE_FILE_NEW_GAME);
    text = gMessageFiles.GetMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_TAP_TOUCH_SCREEN);
    mainText->InitBox(0, 0x20, 2, 0, 0xb, 0x60, -1, 0, 0xe, FONT_FILE_15, 0);
    mainText->PrintText(0, 0x80, 2, TEXT_COLOR_WHITE, text, 1);
    subText->InitBox(0, 0x20, 2, 0, 0xb, 0x60, -1, 0, 0xe, FONT_FILE_15, 0);
    subText->PrintText(0, 0x80, 2, TEXT_COLOR_WHITE, text, 1);
    delete mainText;
    delete subText;
}

void NopReleaseDemoBlinkingMessage(DemoBlinkingMessage *message) {}

void UpdateDemoBlinkingMessage(DemoBlinkingMessage *message, s32 frames) {
    BOOL isShown __attribute__((aligned(4)));
    s32 nextFrames;
    s32 blinkFrames;

    isShown = (message->mFlags & DEMO_MESSAGE_SHOWN) != 0;
    if (isShown == FALSE) {
        return;
    }
    message->mScrollX = 0x100;
    nextFrames = message->mBlinkFrames + 1;
    blinkFrames = nextFrames % 0x96;
    message->mBlinkFrames = blinkFrames;
    if (blinkFrames < 0x78) {
        message->mScrollX = 0;
    }
}
