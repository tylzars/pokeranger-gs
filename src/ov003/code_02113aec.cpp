#include "ov003/code_02113aec.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "ov003/code_021159bc.h"
#include "main/code_02006ae4.h"
#include "gx_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02029ac4.h"
#include "main/code_02052d68.h"
#include "main/code_0205aab0.h"
#include "main/oam_entry.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_02105720.h"
#include "ov003/code_02107494.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02114138.h"
#include "ov003/code_02114dc4.h"
#include "upper_screen_base.h"
#include "cache_flush_and_invalidate.h"
#include "code_02074a94.h"
#include "code_02069ec0.h"
#include "screen_data_unpack.h"
#include "message_files.h"

CSkyUpperFreeMap::CSkyUpperFreeMap() {
    mMapFileId = gCurrentSkyContext->mMapFileId;
}

CSkyUpperFreeMap::~CSkyUpperFreeMap() {}

void CSkyUpperFreeMap::InitDisplay() {
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xe00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    GXS_SetVisiblePlane(1);
}

void CSkyUpperFreeMap::InitScreen() {
    mLoadStep = SKY_MAP_LOAD_STEP_START;
}

s32 CSkyUpperFreeMap::LoadScreen() {
    switch (mLoadStep) {
        case SKY_MAP_LOAD_STEP_START:
            mBgFiles.mBg = 4;
            mBgFiles.LoadFile(&mBgFiles.mCharFile, mMapFileId, NULL);
            mBgFiles.LoadFile(&mBgFiles.mPaletteFile, mMapFileId + 1, NULL);
            mBgFiles.LoadFile(&mBgFiles.mScreenFile, mMapFileId + 2, NULL);
            mLoadStep = SKY_MAP_LOAD_STEP_UPLOAD;
        case SKY_MAP_LOAD_STEP_UPLOAD:
            if (AreFilesLoaded() == FALSE) {
                break;
            }
            UploadScreenFiles();
            mLoadStep = SKY_MAP_LOAD_STEP_DONE;
        case SKY_MAP_LOAD_STEP_DONE:
            return 1;
    }
    return 0;
}

void CSkyUpperFreeMap::OnLoaded() {}

void CSkyUpperFreeMap::ReleaseScreen() {}

s32 CSkyUpperFreeMap::UpdateScreen() {
    return 0;
}

void CSkyUpperFreeMap::DrawScreen() {}

void CSkyUpperFreeMap::NopScreen() {}

void CSkyUpperFreeMap::UpdateAfterVBlank() {}

BOOL CSkyUpperFreeMap::AreFilesLoaded() {
    BOOL isCharLoaded;
    BOOL isScreenLoaded;
    BOOL isPaletteLoaded;

    isCharLoaded = mBgFiles.mCharFile.mFileLoadState == FILE_LOAD_LOADED;
    if (isCharLoaded == FALSE) {
        return FALSE;
    }
    isScreenLoaded = mBgFiles.mScreenFile.mFileLoadState == FILE_LOAD_LOADED;
    if (isScreenLoaded == FALSE) {
        return FALSE;
    }
    isPaletteLoaded = mBgFiles.mPaletteFile.mFileLoadState == FILE_LOAD_LOADED;
    return isPaletteLoaded != FALSE;
}

void CSkyUpperFreeMap::UploadScreenFiles() {
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mBgFiles.UnloadPaletteFile();
}

SkyAreaMessage::SkyAreaMessage() : mFlags(0), mMessageIndex(-1), mFieldIndex(-1) {}

SkyAreaMessage::~SkyAreaMessage() {}

void SkyAreaMessage::Init() {
    mMessage.InitText(FONT_FILE_15, 0);
    mMessage.mAlpha = 0x10;
    mMessage.SetMessagePosition(0x40000, -0x12000, FALSE);
}

void ReleaseSkyAreaMessage(SkyAreaMessage *message) {
    message->mMessage.ReleaseText();
}

void SkyAreaMessage::SetupActor(CActorDataManage *dataManage) {
    mMessage.SetupActor(dataManage);
}

static inline BOOL IsShowRequested(SkyAreaMessage *message) {
    return (message->mFlags & SKY_AREA_MESSAGE_REQUESTED) != 0;
}

void SkyAreaMessage::Update(s32 frames) {
    SkyControls *controls = &gCurrentSkyContext->mControls;
    Vec2 position = *mMessage.GetPosition();

    if (!IsShowRequested(this)) {
        controls->mFieldIndex = -1;
        controls->mFlags &= ~SKY_CONTROL_CAN_DESCEND;
        position.mY = -0x12000;
        mMessage.StartMoveBySpeed(&position, 0x1000);
        mMessageIndex = -1;
    } else {
        s32 fieldIndex = mFieldIndex;

        controls->mFieldIndex = fieldIndex;
        if (fieldIndex >= 0) {
            controls->mFlags |= SKY_CONTROL_CAN_DESCEND;
        }
        position.mY = 0;
        mMessage.StartMoveBySpeed(&position, 0x1000);
    }
    mMessage.Update(frames);
    mFlags &= ~(SKY_AREA_MESSAGE_REQUESTED | SKY_AREA_MESSAGE_BLOCKED);
}

void SkyAreaMessage::Draw() {
    mMessage.Draw();
}

void ArrangeSkyAreaMessage(SkyAreaMessage *message) {
    message->mMessage.ArrangeText();
}

static inline BOOL IsShowBlocked(SkyAreaMessage *message) {
    return (message->mFlags & SKY_AREA_MESSAGE_BLOCKED) != 0;
}

void SkyAreaMessage::RequestShow(s32 messageIndex, s32 fieldIndex) {
    if (IsShowBlocked(this)) {
        return;
    }
    if (mMessageIndex < 0) {
        mMessage.PrintMessage(
            (const u8 *) gMessageFiles.GetMessage(MESSAGE_FILE_PLACE_NAMES, mMessageIndex = messageIndex), 1);
        mMessage.Enable();
    }
    mFlags |= SKY_AREA_MESSAGE_REQUESTED;
    mFieldIndex = fieldIndex;
}
