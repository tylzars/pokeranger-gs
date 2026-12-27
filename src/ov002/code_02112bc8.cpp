#include "unk_plain_types.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_021125c8.h"
#include "main/code_02012fcc.h"
#include "code_02069b44.h"
#include "code_020697b0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02029ac4.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_02045bb4.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "mi_memory.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009000.h"
#include "code_0208cf44.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov002/code_021131dc.h"
#include "ov002/code_020dcee0.h"
#include "registers.h"
#include "g3_inlines.h"
#include "fx_mtx44.h"

const u8 gCommuPlayerTextMessageNumbers[5] = {0x11, 0x12, 0x13, 0x14, 0x15};

CCommuTextPrimitive::CCommuTextPrimitive() {
    mQuadCommandsSize = 0;
    mMaterialCommandsSize = 0;
    mMaterialCommands = NULL;
    mQuadCommands = NULL;
    mDepthCount = 1;
    mPositionY = 0;
    mPositionX = 0;
    mPivotY = 0;
    mPivotX = 0;
    mAlpha = 0x1f;
    MIi_CpuClear16(0, mPlayerName, 0x40);
    MIi_CpuClear16(0, &mQueue, 0x18);
}

CCommuTextPrimitive::~CCommuTextPrimitive() {
    Release();
}

extern const u8 gCommuPlayerTextMessageNumbers[5];

void CCommuTextPrimitive::Init() {
    s32 messageNumber __attribute__((aligned(4)));
    u32 random;

    mDepthCount = 1;
    mIsShown = FALSE;
    mPositionX = 0;
    mPositionY = -0x20;
    mPivotX = 0x40;
    mPivotY = 8;
    mScaleY = 0x1000;
    messageNumber = gCommuPlayerTextMessageNumbers[0];
    mScaleX = 0x1000;
    CopyString(mPlayerName, gMessageFiles.GetMessage(0x1000112, messageNumber));
    mFont = gFonts.FindFont(0x1000115);
    InitTextCanvas();
    CreateTexture();
    DrawText(NULL);
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    random = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    gRandContext.mValue = random;
    mMaterial.mPolygonId = (u16) ((random >> 0x10) * 0x8 >> 0x10) + 0x30;
    mMaterial.mRepeatMode = 0;
    mMaterial.mFlipMode = 0;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = mAlpha;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    CreateMaterialCommands(&mMaterial);
    mQuad.mBufferSize = 0x40;
    mQuad.mTexT = mQuad.mTexS = 0;
    mQuad.mWidth = 0x80;
    mQuad.mHeight = 0x10;
    mWidth = 0x80;
    mHeight = 0x10;
    CreateQuadCommands(&mQuad);
    mDrawSortKey = 0xf80;
}

void CCommuTextPrimitive::Release() {
    s32 textureKey;
    s32 paletteKey;
    void *texture;
    void *palette;
    void *materialCommands;
    void *quadCommands;

    textureKey = mTexture->mVramKey;
    if (textureKey != 0) {
        NNS_GfdDefaultFuncFreeTexVram(textureKey);
    }
    paletteKey = mTexturePalette->mVramKey;
    if (paletteKey != 0) {
        NNS_GfdFreeLnkPlttVram(paletteKey);
    }
    texture = mTexture;
    if (texture != NULL) {
        FreeMemory(texture);
        mTexture = NULL;
    }
    palette = mTexturePalette;
    if (palette != NULL) {
        FreeMemory(palette);
        mTexturePalette = NULL;
    }
    materialCommands = mMaterialCommands;
    if (materialCommands != NULL) {
        FreeMemory(materialCommands);
        mMaterialCommands = NULL;
    }
    quadCommands = mQuadCommands;
    if (quadCommands != NULL) {
        FreeMemory(quadCommands);
        mQuadCommands = NULL;
    }
    mMaterialCommandsSize = 0;
    mQuadCommandsSize = 0;
    mIsShown = FALSE;
}

void CCommuTextPrimitive::Update(s32 frameStep) {
    struct CommuTextQueue *queue;
    s32 state;
    s32 command;
    const void *text;
    s32 messageNumber;
    s32 nextIndex;
    s32 waitTimer;
    s32 messageTimer;

    queue = &mQueue;
    state = queue->mState;
    switch (state) {
        case COMMU_TEXT_STATE_IDLE:
            if (queue->mWriteIndex != queue->mReadIndex) {
                queue->mState = COMMU_TEXT_STATE_READ;
            }
            break;
        case COMMU_TEXT_STATE_READ:
            command = queue->mCommands[queue->mReadIndex];
            if (command == COMMU_TEXT_HIDE) {
                mIsShown = FALSE;
            } else if (command == COMMU_TEXT_SHOW) {
                mIsShown = TRUE;
            } else {
                text = NULL;
                if (command == COMMU_TEXT_PLAYER_NAME) {
                    queue->mMessageTimer = 0;
                    if (mPlayerNameLength != 0) {
                        text = mPlayerName;
                    }
                } else {
                    messageNumber = gCommuPlayerTextMessageNumbers[command - COMMU_TEXT_FIRST_MESSAGE];
                    queue->mMessageTimer = 0x3c;
                    text = gMessageFiles.GetMessage(0x1000112, messageNumber);
                }
                DrawText(text);
                QueueTextureTransfer();
            }
            nextIndex = queue->mReadIndex + 1;
            queue->mReadIndex = nextIndex % 0x10;
            queue->mWaitTimer = 4;
            queue->mState = COMMU_TEXT_STATE_WAIT;
            break;
        case COMMU_TEXT_STATE_WAIT:
            waitTimer = queue->mWaitTimer;
            if (waitTimer != 0) {
                queue->mWaitTimer = waitTimer - 1;
            } else {
                queue->mState = COMMU_TEXT_STATE_IDLE;
            }
            break;
    }
    messageTimer = queue->mMessageTimer;
    if (!messageTimer) {
        return;
    }
    queue->mMessageTimer = messageTimer - 1;
    if (queue->mMessageTimer) {
        return;
    }
    DrawText(NULL);
    QueueTextureTransfer();
}

s32 CCommuTextPrimitive::SetupDraw(s32 matrixIndex, struct Vec2 *camera) {
    s32 depth;

    G3_RestoreMtx(0);
    depth = mDepthCount;
    G3_Translate(0, 0, matrixIndex + depth);
    return mDepthCount;
}

void CCommuTextPrimitive::AddToRenderer() {
    gRenderer.AddDrawable(this);
}

void CCommuTextPrimitive::SubmitDraw(IDrawableListener *listener) {
    CCommuTextPrimitive *self = this;
    void *commands;
    s32 pivotX;
    s32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    s32 pivotY;

    if (self->mIsShown == TRUE) {
        commands = self->mMaterialCommands;
        if (commands != NULL) {
            MI_SendGXCommand(3, commands, self->mMaterialCommandsSize);
        }
        if (self->mQuadCommandsSize != 0) {
            G3_MtxMode(3);
            G3_Identity();
            G3_MtxMode(1);
            pivotX = FX_Mul(self->mPivotX << 0xc, self->mScaleX) >> 0xc;
            pivotY = FX_Mul(self->mPivotY << 0xc, self->mScaleY) >> 0xc;
            G3_Translate(self->mPositionX, self->mPositionY - 0x26, 0);
            G3_Translate(-pivotX, -pivotY, 0);
            G3_Scale(self->mScaleX, self->mScaleY, 0x1000);
            MI_SendGXCommand(3, self->mQuadCommands, self->mQuadCommandsSize);
        }
    }
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CCommuTextPrimitive::QueueCommand(s32 command, s32 arg) {
    struct CommuTextQueue *queue;
    s32 nextIndex;

    queue = &mQueue;
    queue->mCommands[queue->mWriteIndex] = command;
    nextIndex = queue->mWriteIndex + 1;
    queue->mWriteIndex = nextIndex % 0x10;
}

void CCommuTextPrimitive::SetPosition(s32 x, s32 y) {
    mPositionX = x;
    mPositionY = y;
}

void CCommuTextPrimitive::SetPositionFx(struct Vec2 position) {
    SetPosition(position.mX >> 0xc, position.mY >> 0xc);
}

void CCommuTextPrimitive::CreateMaterialCommands(struct EnvEffectMaterial *material) {
    mMaterialCommands = AllocMemory(0x40, 4);
    BuildMaterialCommands(material);
}
