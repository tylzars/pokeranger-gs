#include "unk_plain_types.h"
#include "ov006/code_020d00c0_ov006.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "gx_inlines.h"

CCommuErrorMessageScene::CCommuErrorMessageScene() {
    mState = COMMU_ERROR_STATE_START;
}

CCommuErrorMessageScene::~CCommuErrorMessageScene() {
    ReleaseResourceWrapper();
}

void CCommuErrorMessageScene::InitGraphics() {
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 0, 1);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x20);
    GX_SetBankForSubBG(4);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x12);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    gDisplaySystem.EnableDisplays();
    SetBgPriority(1, 1);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(4);
    bgParams.mKind = 0;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 7;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    GXS_SetVisiblePlane(0x1);
}

void CCommuErrorMessageScene::LoadResource() {
    s32 wasAsync;

    InitGraphics();
    CBinaryFileLoadManage *fileLoader = gBinaryFileLoadManage;
    wasAsync = (s64) fileLoader->mIsAsync;
    fileLoader->SetAsync(0, "BinaryFileLoadManage.h", 0x18a, "");
    mBgFiles.Unload();
    mBgFiles.mBg = 4;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, 0xb72, 0);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, 0xb71, 0);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, 0xb73, 0);
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mBgFiles.UnloadPaletteFile();
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_COMMON, 1);
    gMessageFiles.FindOrLoad(0x1000112);
    gSoundManager.ResetToCommonGroup();
    gDisplaySystem.EnableDisplays();
    fileLoader->SetAsync(wasAsync, "BinaryFileLoadManage.h", 0x18a, "");
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    mState = COMMU_ERROR_STATE_START;
}

void CCommuErrorMessageScene::ReleaseResourceWrapper() {
    ReleaseResource();
}

void CCommuErrorMessageScene::ReleaseResource() {
    gMessageWindow.ReleaseMessageWindow();
    gMessageFiles.UnloadAll();
}

s32 CCommuErrorMessageScene::Update() {
    class MessageWindow *messageWindow;
    ScreenFaders *faders;
    s32 state;

    messageWindow = &gMessageWindow;
    faders = &gScreenFaders;
    messageWindow->Update();
    state = mState;
    switch (state) {
        case COMMU_ERROR_STATE_START:
            faders->StartFadeIn(0, 0x1e, 1);
            faders->StartFadeIn(1, 0x1e, 1);
            messageWindow->StartMessage(0x1000112, 0x16, 0, 1, 1, TRUE, 1, FALSE);
            mState = COMMU_ERROR_STATE_MESSAGE;
            break;
        case COMMU_ERROR_STATE_MESSAGE:
            if (messageWindow->IsMessageActive() == FALSE) {
                messageWindow->CloseMessageWindow();
                mState = COMMU_ERROR_STATE_FADE_OUT;
                (faders)->StartFadeOut(0, 0x1e, 1);
                (faders)->StartFadeOut(1, 0x1e, 1);
            }
            break;
        case COMMU_ERROR_STATE_FADE_OUT:
            if (faders->IsFading(0) == FALSE) {
                mState = COMMU_ERROR_STATE_END;
            }
            break;
        case COMMU_ERROR_STATE_END:
            return -3;
    }
    return -2;
}

void CCommuErrorMessageScene::Draw() {
    gMessageWindow.Draw();
}

void CCommuErrorMessageScene::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
}
