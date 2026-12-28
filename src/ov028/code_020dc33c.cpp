#include "unk_plain_types.h"
#include "ov028/code_020dc33c.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "ov028/code_020d1b80_ov028.h"
#include "main/code_02016094.h"
#include "ov028/code_020db7a4.h"
#include "code_0206ac44.h"
#include "ov028/code_020d9310.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov003/code_020edb9c.h"
#include "ov027/code_020db65c_types.h"
#include "ov028/code_020d2854.h"
#include "sound_ids.h"
#include "code_0206c0ec.h"
#include "code_0206ca58.h"
#include "message_files.h"

const DemoMenuLine gDemoMenuLines[3] = {{0, 0x42, 4, 1}, {0, 0x66, 6, 1}, {0, 0xaa, 8, 1}};
const DemoMenuLine gDemoSaveMenuLines[6] = {{0, 0xe, 5, 1},  {0x3c, 0x4b, 7, 1}, {0, 0x69, 4, 1},
                                            {0, 0x8d, 6, 1}, {0, 0xa9, 8, 1},    {0x80, 0x2d, -1, 0xd}};

void DemoMenu::PrintTexts() {
    CBGText *text __attribute__((aligned(4)));
    s32 index;
    const RectS16 *rect;
    s32 charOffset;
    const void *string;
    char timeString[32];
    BOOL isShown;

    gCurrentDemoContext->LoadMessageFile(MESSAGE_FILE_NEW_GAME);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xe, TEXT_PALETTE_FILE_WHITE);
    gPaletteFiles.UploadRowByFileId(FALSE, 1, 0xe, TEXT_PALETTE_FILE_WHITE);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, TEXT_PALETTE_FILE_GRAY);
    text = new CBGText();
    text->SetupBg(2, 4, 1);
    text->InitBoxes(1);
    struct DemoMenu *self = this;
    if ((self->mFlags & DEMO_MENU_FLAG_HAS_SAVE) != 0) {
        rect = gDemoSaveMenuRects;
        index = 0;
        do {
            isShown = TRUE;
            self->mItems[index].mIsShown = isShown;
            self->mItems[index].mRect = rect;
            index++;
            rect++;
        } while (index < 3);
        charOffset = PrintDemoMenuLines(this, text, gDemoSaveMenuLines, 6, 0xe0);
        FormatPlayTime(timeString);
        text->InitBox(0, 9, 3, 0x10, 9, charOffset, -1, 0, 0xe, FONT_FILE_15, 0);
        string = timeString;
        text->PrintText(0, 4, 3, 1, string, 0);
    } else {
        PrintDemoMenuLines(this, text, gDemoMenuLines, 3, 0xe0);
    }
    delete text;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204 | 0xc000;
}

s32 PrintDemoMenuLines(DemoMenu *menu, CBGText *text, const DemoMenuLine *lines, s32 lineCount, s32 charOffset) {
    struct DemoPrologueNames {
        char mNames[5][32];
    };
    struct DemoPrologueNames names = {0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0x75, 0x65, 0, 0, 0, 0, 0, 0, 0, 0,
                                      0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                      0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0x75, 0x65, 0, 0, 0, 0, 0, 0, 0, 0,
                                      0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                      0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                      0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                      0x50, 0x72, 0x6f, 0x6c, 0x6f, 0x67, 0x6f, 0,    0, 0, 0, 0, 0, 0, 0, 0,
                                      0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0,
                                      0x50, 0x72, 0xc3, 0xb3, 0x6c, 0x6f, 0x67, 0x6f, 0, 0, 0, 0, 0, 0, 0, 0,
                                      0,    0,    0,    0,    0,    0,    0,    0,    0, 0, 0, 0, 0, 0, 0, 0};
    s32 messageId;
    SaveBlock *saveValue;
    const char *string;
    s32 width;
    s32 height;

    for (s32 lineIndex = 0; lineIndex < lineCount; lineIndex++) {
        messageId = lines[lineIndex].mMessageId;
        if (messageId == -1) {
            saveValue = GetSaveBlock();
            string = saveValue->mPlayerName;
            if (saveValue->mChapter == 2) {
                switch (gSaveData.GetLanguage()) {
                    case 1:
                        string = names.mNames[0];
                        break;
                    case 2:
                        string = names.mNames[1];
                        break;
                    case 3:
                        string = names.mNames[2];
                        break;
                    case 4:
                        string = names.mNames[3];
                        break;
                    case 5:
                        string = names.mNames[4];
                        break;
                }
            }
        } else {
            string = gMessageFiles.GetMessage(MESSAGE_FILE_NEW_GAME, messageId);
        }
        width = (NNSi_G2dFontGetStringWidth(gFonts.FindFont(FONT_FILE_15), 0, (const u8 *) string, NULL) + 0xf) / 0x10
                << 1;
        height = (lines[lineIndex].mY & 7) > 4 ? 3 : 2;
        if (lines[lineIndex].mX == 0) {
            (text)->InitBox(0, width, height, 0x10 - (width >> 1), lines[lineIndex].mY >> 3, charOffset, -1, 0, 0xe,
                            FONT_FILE_15, 0);
            text->PrintText(0, width << 2, lines[lineIndex].mY & 7, lines[lineIndex].mColor, string, 1);
        } else {
            (text)->InitBox(0, width, height, lines[lineIndex].mX >> 3, lines[lineIndex].mY >> 3, charOffset, -1, 0,
                            0xe, FONT_FILE_15, 0);
            text->PrintText(0, lines[lineIndex].mX & 7, lines[lineIndex].mY & 7, lines[lineIndex].mColor, string, 0);
        }
        charOffset += width + (width << 1);
    }
    return charOffset;
}

CGameTitleScene::CGameTitleScene() {}

CGameTitleScene::~CGameTitleScene() {}

void CGameTitleScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "GameTitleScene.cpp", 0x36, __FUNCTION__);
    CDemoContext *context;

    context = mContext = &gDemoContextObject;
    mState = (CDemoState *) context->GetState(DEMO_STATE_GAME_TITLE);
    mContext->mState = DEMO_STATE_GAME_TITLE;
    InitContext();
    mContext->mScriptPlayer.Load(0x69f);
    mContext->mScriptPlayer.Init();
    mContext->mScriptPlayer.RunFunction((s8 *) "title_init");
    mContext->mScriptPlayer.StartFunction((s8 *) "title_main");
    gScreenFaders.StartFadeIn(0, 0x1e, 1);
    gScreenFaders.StartFadeIn(1, 0x1e, 1);
}

void CGameTitleScene::InitContext() {
    SetSyscallPage(0xe, gDemoSyscalls);
    gSoundManager.LoadGroup(GRP_ENV_SEABREEZE_01);
    mContext->Init();
    mState->Enter(mContext);
    mContext->mNextState = DEMO_STATE_NONE;
}
