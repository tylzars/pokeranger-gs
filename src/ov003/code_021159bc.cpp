#include "unk_plain_types.h"
#include "ov003/code_021159bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107494.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "code_0206ac44.h"
#include "array_delete.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "g3_inlines.h"
#include "main/code_02010668.h"

const s16 gSkyMessageEndHalfHeights[4] = {7, 7, 6, 4};

CSkyObjMessage::CSkyObjMessage() : mFlags(0), mTextOffsetX(0), mWidth(0x80), mWindow(this) {}

CSkyObjMessage::~CSkyObjMessage() {}

void CSkyObjMessage::InitText(s32 fontId, s32 clearColor) {
    COBJText *text;
    s32 textFont;

    mFontId = fontId;
    mClearColor = clearColor;
    mCharSpacing = -1;
    text = &mText;
    text->InitBoxes(1);
    textFont = mFontId;
    InitObjTextBox(&mText, 0, 0, -0xf8fffd80, 0x20, 2, 0, 0, 0x280, mCharSpacing, 4, textFont == 0x1000115 ? 0xe : 0xf,
                   textFont, mClearColor, 0);
}

void CSkyObjMessage::ReleaseText() {
    mText.Release();
}

void CSkyObjMessage::SetupActor(CActorDataManage *actorDataManage) {
    SetData(actorDataManage->FindData(0x252c, -1, 5), NULL);
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0x2000;
    mDrawImp.mPolygonId = 4;
    SetAnim(1, 0);
}

void CSkyObjMessage::Update(s32 frames) {
    CActor::Update(frames);
    Vec2 position = *GetPosition();

    SetTextBoxPosition(&position);
}

void CSkyObjMessage::Draw() {
    s32 flags;

    flags = mFlags;
    if ((flags & SKY_OBJ_MESSAGE_SHOWN) == 0) {
        return;
    }
    if ((flags & SKY_OBJ_MESSAGE_HAS_WINDOW) != 0) {
        gRenderer.AddDrawable(&mWindow);
        return;
    }
    CActor::Draw();
}

void CSkyObjMessage::ArrangeText() {
    COBJText *text;

    if ((mFlags & SKY_OBJ_MESSAGE_SHOWN) == 0) {
        return;
    }
    text = &mText;
    text->ArrangeBox(0);
}

void CSkyObjMessage::PrintMessage(const u8 *message, s32 color) {
    mText.ClearBox(0, mClearColor);
    s32 textWidth = MeasureText(message);

    if (mFlags & SKY_OBJ_MESSAGE_FIT_TEXT) {
        mWidth = textWidth + 0x20;
        mTextOffsetX = 0x11;
        SetMessagePosition((0x80 - (mWidth >> 1)) << 0xc, GetPosition()->mY, FALSE);
    } else {
        mTextOffsetX = (mWidth - textWidth) >> 1;
    }
    mText.PrintText(0, 0, 0, color, message, FALSE);
}

void CSkyObjMessage::SetMessagePosition(s32 x, s32 y, BOOL isCentered) {
    s32 pointY;
    s32 pointX;
    struct Vec2 point;

    point.mX = x;
    point.mY = y;
    if (isCentered != 0) {
        point.mX = x - (mWidth >> 1 << 0xc);
    }
    pointY = point.mY;
    pointX = point.mX;
    mMover.mMoveKind = MOVER_KIND_NONE;
    mMover.mPosition.mX = pointX;
    mMover.mPosition.mY = pointY;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    SetTextBoxPosition(&point);
}

void CSkyObjMessage::SetTextBoxPosition(Vec2 *position) {
    mText.SetBoxPosition(0, (position->mX >> 0xc) + mTextOffsetX, (position->mY >> 0xc) + 1);
}

void CSkyObjMessage::StartMessageMove(Vec2 *position, s32 frameCount, BOOL isCentered) {
    s32 x;
    s32 y;
    Vec2 goal;

    x = position->mX;
    y = position->mY;
    goal.mX = x;
    goal.mY = y;
    if (isCentered != 0) {
        goal.mX = x - (mWidth >> 1 << 0xc);
    }
    mMover.StartMoveByFrames(&goal, frameCount);
}

s32 CSkyObjMessage::MeasureText(const u8 *message) {
    s32 charSpacing;

    return NNSi_G2dFontGetStringWidth(gFonts.FindFont(mFontId), (charSpacing = mCharSpacing), message, NULL);
}

s32 CSkyObjMessage::CDrawWindow::SetupDraw(s32 depth, Vec2 *unused) {
    CActor *actor;
    s32 pixelY;

    G3_RestoreMtx(0);
    actor = mActor;
    pixelY = actor->GetPosition()->mY >> 0xc;
    G3_Translate((mActor->GetPosition()->mX >> 0xc) + 4, pixelY + 8, depth + 1);
    return 1;
}

static inline void DrawQuadVertices(s16 left, s16 top, s16 right, s16 bottom) {
    G3_Vtx(left, top, 0);
    G3_VtxXY(right, top);
    G3_VtxXY(right, bottom);
    G3_VtxXY(left, bottom);
}

void CSkyObjMessage::CDrawWindow::SubmitDraw(IDrawableListener *listener) {
    reg_G3_TEXIMAGE_PARAM = 0x20000000;
    reg_G3_POLYGON_ATTR = (mActor->mAlpha << 16) | 0xc0;
    G3_Color(0);
    s16 boxWidth = ((CSkyObjMessage *) mActor)->mWidth - 8;

    G3_Begin(1);
    G3_Vtx(0, -8, 0);
    G3_VtxXY(boxWidth, -8);
    G3_VtxXY(boxWidth, 8);
    G3_VtxXY(0, 8);
    G3_End();
    G3_Begin(1);
    for (s32 i = 0; i < 4; i++) {
        s16 halfHeight = gSkyMessageEndHalfHeights[i];

        DrawQuadVertices(-i, -halfHeight, -(i + 1), halfHeight);
    }
    G3_End();
    G3_Translate(boxWidth, 0, 0);
    G3_Begin(1);
    for (s32 i = 0; i < 4; i++) {
        s16 halfHeight = gSkyMessageEndHalfHeights[i];

        DrawQuadVertices(i, -halfHeight, i + 1, halfHeight);
    }
    G3_End();
}

void CSkyObjMessage::Disable() {
    mFlags = mFlags & ~SKY_OBJ_MESSAGE_SHOWN;
}
