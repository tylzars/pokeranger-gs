#include "ov028/code_020dc33c.h"
#include "main/code_02016094.h"
#include "code_0206ac44.h"
#include "ov028/code_020d9310.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "message_ids.h"
#include "text_colors.h"

const DemoMenuLine gDemoMenuLines[3] = {{0, 0x42, MSG_NEW_GAME_START, TEXT_COLOR_WHITE},
                                        {0, 0x66, MSG_NEW_GAME_RANGER_NET, TEXT_COLOR_WHITE},
                                        {0, 0xaa, MSG_NEW_GAME_TOUCH_HEADING, TEXT_COLOR_WHITE}};
const DemoMenuLine gDemoSaveMenuLines[6] = {
    {0, 0xe, MSG_NEW_GAME_CONTINUE, TEXT_COLOR_WHITE},       {0x3c, 0x4b, MSG_NEW_GAME_PLAY_TIME, TEXT_COLOR_WHITE},
    {0, 0x69, MSG_NEW_GAME_START, TEXT_COLOR_WHITE},         {0, 0x8d, MSG_NEW_GAME_RANGER_NET, TEXT_COLOR_WHITE},
    {0, 0xa9, MSG_NEW_GAME_TOUCH_HEADING, TEXT_COLOR_WHITE}, {0x80, 0x2d, -1, TEXT_COLOR_BLACK}};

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
    text->SetupBg(BG_MAIN_2, 4, 1);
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
        text->PrintText(0, 4, 3, TEXT_COLOR_WHITE, string, 0);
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
    mContext->mScriptPlayer.Load(FILE_DEMO_SCRIPT);
    mContext->mScriptPlayer.Init();
    mContext->mScriptPlayer.RunFunction((s8 *) "title_init");
    mContext->mScriptPlayer.StartFunction((s8 *) "title_main");
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
}

void CGameTitleScene::InitContext() {
    SetSyscallPage(0xe, gDemoSyscalls);
    gSoundManager.LoadGroup(GRP_ENV_SEABREEZE_01);
    mContext->Init();
    mState->Enter(mContext);
    mContext->mNextState = DEMO_STATE_NONE;
}
