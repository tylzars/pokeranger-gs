#include "ov003/code_02113aec.h"
#include "ov003/code_02113810.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201ab68.h"
#include "main/code_0204fea8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02107494.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_021159bc.h"
#include "registers.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "main/code_02006ae4.h"
#include "gx_inlines.h"

CSkyUpperFreeMap::CSkyUpperFreeMap() {
    mMapFileId = gCurrentSkyContext->mMapFileId;
}

CSkyUpperFreeMap::~CSkyUpperFreeMap() {}

void CSkyUpperFreeMap::InitDisplay() {
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubOBJ(0x100);
    GX_SetBankForSubBG(0x80);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xe00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    GXS_SetVisiblePlane(1);
}

void CSkyUpperFreeMap::InitScreen() {
    mLoadStep = 0;
}

s32 CSkyUpperFreeMap::LoadScreen() {
    switch (mLoadStep) {
        case 0:
            mBgFiles.mBg = 4;
            mBgFiles.LoadFile(&mBgFiles.mCharFile, mMapFileId, NULL);
            mBgFiles.LoadFile(&mBgFiles.mPaletteFile, mMapFileId + 1, NULL);
            mBgFiles.LoadFile(&mBgFiles.mScreenFile, mMapFileId + 2, NULL);
            mLoadStep = 1;
        case 1:
            if (AreFilesLoaded() == FALSE) {
                break;
            }
            UploadScreenFiles();
            mLoadStep = 2;
        case 2:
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

void CSkyUpperFreeMap::func_v9() {}

void CSkyUpperFreeMap::UpdateAfterVBlank() {}

BOOL CSkyUpperFreeMap::AreFilesLoaded() {
    s32 isCharLoaded;
    s32 isScreenLoaded;
    s32 isPaletteLoaded;

    isCharLoaded = mBgFiles.mCharFile.mFileLoadState == 5;
    if (isCharLoaded == 0) {
        return FALSE;
    }
    isScreenLoaded = mBgFiles.mScreenFile.mFileLoadState == 5;
    if (isScreenLoaded == 0) {
        return FALSE;
    }
    isPaletteLoaded = mBgFiles.mPaletteFile.mFileLoadState == 5;
    return isPaletteLoaded != 0;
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

UnkStruct_02113da0::UnkStruct_02113da0() : mUnk_420(0), mUnk_424(-1), mUnk_428(-1) {}

UnkStruct_02113da0::~UnkStruct_02113da0() {}

void UnkStruct_02113da0::Init() {
    mUnk_1d4.func_ov003_02115bac(0x1000115, 0);
    mUnk_1d4.mAlpha = 0x10;
    mUnk_1d4.func_ov003_02115e28(0x40000, -0x12000, 0);
}

void ReleaseSkyAreaMessage(UnkStruct_02113da0 *message) {
    message->mUnk_1d4.func_ov003_02115c50();
}

void UnkStruct_02113da0::SetupActor(CActorDataManage *dataManage) {
    mUnk_1d4.func_ov003_02115c60(dataManage);
}

static inline BOOL Update_inline(UnkStruct_02113da0 *a0) {
    return (a0->mUnk_420 & SKY_AREA_MESSAGE_REQUESTED) != 0;
}

void UnkStruct_02113da0::Update(s32 frames) {
    SkyControls *controls = &gCurrentSkyContext->mControls;
    Vec2 position = *mUnk_1d4.GetPosition();

    if (!Update_inline(this)) {
        controls->mFieldIndex = -1;
        controls->mFlags &= ~SKY_CONTROL_CAN_DESCEND;
        position.mY = -0x12000;
        mUnk_1d4.StartMoveBySpeed(&position, 0x1000);
        mUnk_424 = -1;
    } else {
        s32 fieldIndex = mUnk_428;

        controls->mFieldIndex = fieldIndex;
        if (fieldIndex >= 0) {
            controls->mFlags |= SKY_CONTROL_CAN_DESCEND;
        }
        position.mY = 0;
        mUnk_1d4.StartMoveBySpeed(&position, 0x1000);
    }
    mUnk_1d4.Update(frames);
    mUnk_420 &= ~(SKY_AREA_MESSAGE_REQUESTED | SKY_AREA_MESSAGE_BLOCKED);
}

void UnkStruct_02113da0::Draw() {
    mUnk_1d4.Draw();
}

void ArrangeSkyAreaMessage(UnkStruct_02113da0 *message) {
    message->mUnk_1d4.func_ov003_02115d3c();
}

static inline BOOL RequestShow_inline(UnkStruct_02113da0 *a0) {
    return (a0->mUnk_420 & SKY_AREA_MESSAGE_BLOCKED) != 0;
}

void UnkStruct_02113da0::RequestShow(s32 messageIndex, s32 fieldIndex) {
    if (RequestShow_inline(this)) {
        return;
    }
    if (mUnk_424 < 0) {
        mUnk_1d4.func_ov003_02115d64((const u8 *) gMessageFiles.GetMessage(0x100010a, mUnk_424 = messageIndex), 1);
        mUnk_1d4.Enable();
    }
    mUnk_420 |= SKY_AREA_MESSAGE_REQUESTED;
    mUnk_428 = fieldIndex;
}
