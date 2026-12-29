#include "fx_mtx44.h"
#include "Capture/Player/CaptureCircle.h"
#include "g3_inlines.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "Capture/Player/CaptureDeltaManage.h"
#include "Capture/Player/CapturePlayer.h"
#include "Capture/Player/CaptureStylerLine.h"
#include "ov003/code_021198c8.h"
#include "Scene/SceneIdMethods.h"
#include "sound_ids.h"

s32 CCaptureDeltaLine::SetupDraw(s32 depth, Vec2 *view) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, depth + 1);
    return 1;
}

static inline void SetTexPlttBase(u32 address, int format) {
    u32 shift = 4 - (format == G3_TEX_FORMAT_PLTT4);
    reg_G3_TEXPLTT_BASE = address >> shift;
}

void CCaptureDeltaLine::SubmitDraw(IDrawableListener *listener) {
    s32 halfWidth;
    s32 paletteIndex;
    CTextureBase *texture;
    TexturePalette *palette;
    s32 offsetX;
    s32 offsetY;

    halfWidth = 2;
    paletteIndex = 2;
    if (mIsClosed == TRUE) {
        halfWidth = 4;
        paletteIndex = 3;
    }
    texture = mActorData->GetCharsTexture(0);
    palette = mActorData->mPalette.mPalette;
    reg_G3_TEXIMAGE_PARAM = (u16) texture->mVramKey & -0xe0000001 | (texture->mFormat << 0x1a) | 0x1200000 | 0x20000000;
    SetTexPlttBase((u16) palette->mVramKey * 8 + (paletteIndex << 5), palette->mFormat);
    G3_PolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, 0, 0x1f, 0);
    G3_PolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, 0, 0x1f, 0);
    G3_Begin(GX_BEGIN_QUADS);
    G3_Color(0x7fff);
    offsetX = mSin * halfWidth;
    offsetY = mCos * halfWidth;
    reg_G3_TEXCOORD = 0;
    G3_Vtx(mStart.mX + offsetX >> 0xc, mStart.mY - offsetY >> 0xc, 0);
    reg_G3_TEXCOORD = 0x1f0;
    G3_VtxXY(mStart.mX - offsetX >> 0xc, mStart.mY + offsetY >> 0xc);
    reg_G3_TEXCOORD = 0x1f001f0;
    G3_VtxXY(mEndX - offsetX >> 0xc, mEndY + offsetY >> 0xc);
    reg_G3_TEXCOORD = 0x1f00000;
    G3_VtxXY(mEndX + offsetX >> 0xc, mEndY - offsetY >> 0xc);
    G3_End();
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

s32 CCaptureDeltaLine::SetEnds(Vec2 *start, Vec2 *end) {
    s32 endY;
    s32 angleIndex;
    s32 cosine;

    mStart.mX = start->mX;
    mStart.mY = start->mY;
    mEndX = end->mX;
    endY = end->mY;
    mEndY = endY;
    angleIndex = FX_Atan2Idx(endY - mStart.mY, mEndX - mStart.mX) >> 4 << 1;
    mSin = FX_SinCosTable_[angleIndex];
    mCos = cosine = FX_SinCosTable_[angleIndex + 1];
    return cosine;
}

void CCaptureDeltaPolygon::Setup(Vec2 *corners, s32 count) {
    s32 i;
    struct Segment first;
    struct Segment second;

    mCornerCount = count;
    mCenterX = mCenterY = i = 0;
    for (; i < count; i++) {
        mCorners[i] = corners[i];
        mCenterX += mCorners[i].mX;
        mCenterY += mCorners[i].mY;
    }
    mCenterX = mCenterX / count;
    mCenterY = mCenterY / count;
    for (i = 0; i < count; i++) {
        mCorners[i].mX -= mCenterX;
        mCorners[i].mY -= mCenterY;
    }
    mAngle = 0;
    mStateFrames = 0;
    mAlpha = 0x10;
    mState = CAPTURE_DELTA_POLYGON_SHRINKING;
    mShapeBits = 0;
    if (mCornerCount == 4) {
        first.mStart.mX = mCorners[0].mX;
        first.mStart.mY = mCorners[0].mY;
        first.mEnd.mX = mCorners[1].mX;
        first.mEnd.mY = mCorners[1].mY;
        second.mStart.mX = mCorners[2].mX;
        second.mStart.mY = mCorners[2].mY;
        second.mEnd.mX = mCorners[3].mX;
        second.mEnd.mY = mCorners[3].mY;
        if (IntersectSegments(&first, &second, &mCrossPoint) != FALSE) {
            mShapeBits = mShapeBits | CAPTURE_DELTA_SHAPE_CROSSED_FIRST;
        }
        if (mShapeBits == 0) {
            first.mStart.mX = mCorners[1].mX;
            first.mStart.mY = mCorners[1].mY;
            first.mEnd.mX = mCorners[2].mX;
            first.mEnd.mY = mCorners[2].mY;
            second.mStart.mX = mCorners[3].mX;
            second.mStart.mY = mCorners[3].mY;
            second.mEnd.mX = mCorners[0].mX;
            second.mEnd.mY = mCorners[0].mY;
            if (IntersectSegments(&first, &second, &mCrossPoint) != FALSE) {
                mShapeBits = mShapeBits | CAPTURE_DELTA_SHAPE_CROSSED_SECOND;
            }
        }
        if (mShapeBits == 0) {
            first.mStart.mX = mCorners[0].mX;
            first.mStart.mY = mCorners[0].mY;
            first.mEnd.mX = mCorners[2].mX;
            first.mEnd.mY = mCorners[2].mY;
            second.mStart.mX = mCorners[1].mX;
            second.mStart.mY = mCorners[1].mY;
            second.mEnd.mX = mCorners[3].mX;
            second.mEnd.mY = mCorners[3].mY;
            if (IntersectSegments(&first, &second, NULL) == FALSE) {
                mShapeBits = mShapeBits | CAPTURE_DELTA_SHAPE_CONCAVE;
                mInnerCorner = FindInnerCorner(mCorners);
            }
        }
    }
    for (i = 0; i < 5; i++) {
        mEchoes[i].mScale = FIXED12_UNIT;
        mEchoes[i].mState = CAPTURE_DELTA_ECHO_WAITING;
    }
}

void UpdateCaptureDeltaPolygon(CCaptureDeltaPolygon *polygon) {
    s32 state;
    s32 i;
    s32 echoState;
    s32 frames;
    s32 alpha;

    state = polygon->mState;
    switch (state) {
        case CAPTURE_DELTA_POLYGON_SHRINKING:
            for (i = 0; i < 5; i++) {
                echoState = polygon->mEchoes[i].mState;
                switch (echoState) {
                    case CAPTURE_DELTA_ECHO_WAITING:
                        frames = polygon->mStateFrames;
                        if (frames / 0xe >= i) {
                            polygon->mEchoes[i].mState = CAPTURE_DELTA_ECHO_SHOWN;
                        }
                        break;
                    case CAPTURE_DELTA_ECHO_SHOWN:
                        polygon->mEchoes[i].mScale -= 0x11e;
                        if (polygon->mEchoes[i].mScale < 0x199) {
                            polygon->mEchoes[i].mState = CAPTURE_DELTA_ECHO_DONE;
                        }
                        break;
                }
            }
            if (polygon->mEchoes[4].mState == CAPTURE_DELTA_ECHO_DONE) {
                polygon->mEchoes[0].mState = CAPTURE_DELTA_ECHO_SHOWN;
                polygon->mEchoes[0].mScale = 0xcc;
                polygon->mState = CAPTURE_DELTA_POLYGON_GROWING;
                polygon->mAlpha = 0;
                polygon->mStateFrames = 0;
            } else {
                polygon->mStateFrames = polygon->mStateFrames + 1;
            }
            break;
        case CAPTURE_DELTA_POLYGON_GROWING:
            polygon->mEchoes[0].mScale = polygon->mEchoes[0].mScale + 0x199;
            polygon->mAngle = polygon->mAngle + 0x800;
            polygon->mStateFrames += 1;
            if ((polygon->mStateFrames & 0xff & 1) == 0 && (u32) (alpha = polygon->mAlpha) < 0x1c) {
                polygon->mAlpha = alpha + 1;
            }
            break;
    }
    gRenderer.AddDrawable(polygon);
}

static inline void SetPolygonAttr(int light, int mode, int cull, int polygonId, int alpha, int misc) {
    reg_G3_POLYGON_ATTR = light | (mode << 4) | (cull << 6) | (polygonId << 0x18) | (alpha << 0x10) | misc;
}

s32 CCaptureDeltaPolygon::SetupDraw(s32 depth, struct Vec2 *view) {
    s32 angleIndex;
    s32 centerY;
    s32 sin;
    s32 cos;

    angleIndex = mAngle >> 4;
    G3_RestoreMtx(0);
    centerY = mCenterY;
    sin = FX_SinCosTable_[angleIndex << 1];
    cos = FX_SinCosTable_[(angleIndex << 1) + 1];
    G3_Translate(mCenterX >> 0xc, centerY >> 0xc, depth + 1);
    G3_RotZ(sin, cos);
    return 4;
}

void CCaptureDeltaPolygon::SubmitDraw(IDrawableListener *listener) {
    s32 shape;

    reg_G3_TEXIMAGE_PARAM = 0x40000000;
    if (mCornerCount == 3) {
        DrawTriangle();
    } else {
        shape = mShapeBits;
        if ((shape & CAPTURE_DELTA_SHAPE_CROSSED_FIRST) != 0) {
            DrawCrossed();
        } else if ((shape & CAPTURE_DELTA_SHAPE_CROSSED_SECOND) != 0) {
            DrawCrossed();
        } else if ((shape & CAPTURE_DELTA_SHAPE_CONCAVE) != 0) {
            DrawConcave();
        } else {
            DrawQuad();
        }
    }
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CCaptureDeltaPolygon::DrawTriangle() {
    s32 i;
    s32 scale;

    for (i = 0; i < 5; i++) {
        if (mEchoes[i].mState == CAPTURE_DELTA_ECHO_SHOWN) {
            SetPolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, i + 0xa, mAlpha, 0);
            G3_PushMtx();
            scale = mEchoes[i].mScale;
            G3_Scale(scale, scale, FIXED12_UNIT);
            G3_Begin(GX_BEGIN_TRIANGLES);
            G3_Color(0x7fff);
            G3_Vtx(mCorners[0].mX >> 0xc, mCorners[0].mY >> 0xc, 1);
            G3_VtxXY(mCorners[1].mX >> 0xc, mCorners[1].mY >> 0xc);
            G3_VtxXY(mCorners[2].mX >> 0xc, mCorners[2].mY >> 0xc);
            G3_End();
            G3_PopMtx(1);
        }
    }
}

void CCaptureDeltaPolygon::DrawQuad() {
    s32 i;
    s32 scale;

    for (i = 0; i < 5; i++) {
        if (mEchoes[i].mState == CAPTURE_DELTA_ECHO_SHOWN) {
            SetPolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, i + 0xa, mAlpha, 0);
            G3_PushMtx();
            scale = mEchoes[i].mScale;
            G3_Scale(scale, scale, FIXED12_UNIT);
            G3_Begin(GX_BEGIN_QUADS);
            G3_Color(0x3ff);
            G3_Vtx(mCorners[0].mX >> 0xc, mCorners[0].mY >> 0xc, 1);
            G3_VtxXY(mCorners[1].mX >> 0xc, mCorners[1].mY >> 0xc);
            G3_VtxXY(mCorners[2].mX >> 0xc, mCorners[2].mY >> 0xc);
            G3_VtxXY(mCorners[3].mX >> 0xc, mCorners[3].mY >> 0xc);
            G3_End();
            G3_PopMtx(1);
        }
    }
}

void CCaptureDeltaPolygon::DrawConcave() {
    struct CaptureDeltaFanTable fanTable = {1, 2, 3, 2, 3, 0, 3, 0, 1, 0, 1, 2};
    s32 first = fanTable.mCornerIndices[mInnerCorner][0];
    s32 second = fanTable.mCornerIndices[mInnerCorner][1];
    s32 third = fanTable.mCornerIndices[mInnerCorner][2];

    for (s32 i = 0; i < 5; i++) {
        if (mEchoes[i].mState == CAPTURE_DELTA_ECHO_SHOWN) {
            s32 scale;

            G3_PolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, i + 0xa, mAlpha, 0);
            G3_PushMtx();
            scale = mEchoes[i].mScale;
            G3_Scale(scale, scale, FIXED12_UNIT);
            G3_Color(0x3ff);
            G3_Begin(GX_BEGIN_TRIANGLES);
            G3_Vtx(mCorners[mInnerCorner].mX >> 0xc, mCorners[mInnerCorner].mY >> 0xc, 1);
            G3_VtxXY(mCorners[first].mX >> 0xc, mCorners[first].mY >> 0xc);
            G3_VtxXY(mCorners[second].mX >> 0xc, mCorners[second].mY >> 0xc);
            G3_End();
            G3_Color(0x3ff);
            G3_Begin(GX_BEGIN_TRIANGLES);
            G3_Vtx(mCorners[mInnerCorner].mX >> 0xc, mCorners[mInnerCorner].mY >> 0xc, 1);
            G3_VtxXY(mCorners[second].mX >> 0xc, mCorners[second].mY >> 0xc);
            G3_VtxXY(mCorners[third].mX >> 0xc, mCorners[third].mY >> 0xc);
            G3_End();
            G3_PopMtx(1);
        }
    }
}

void CCaptureDeltaPolygon::DrawCrossed() {
    struct CaptureDeltaCrossTable crossTable = {1, 2, 3, 0, 0, 1, 2, 3};
    s32 row = (mShapeBits & CAPTURE_DELTA_SHAPE_CROSSED_FIRST) ? 0 : 1;

    for (s32 i = 0; i < 5; i++) {
        if (mEchoes[i].mState == CAPTURE_DELTA_ECHO_SHOWN) {
            s32 scale;

            G3_PolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_NONE, i + 0xa, mAlpha, 0);
            G3_PushMtx();
            scale = mEchoes[i].mScale;
            G3_Scale(scale, scale, FIXED12_UNIT);
            G3_Begin(GX_BEGIN_TRIANGLES);
            G3_Color(0x3ff);
            G3_Vtx(mCrossPoint.mX >> 0xc, mCrossPoint.mY >> 0xc, 1);
            G3_VtxXY(mCorners[crossTable.mCornerIndices[row][0]].mX >> 0xc,
                     mCorners[crossTable.mCornerIndices[row][0]].mY >> 0xc);
            G3_VtxXY(mCorners[crossTable.mCornerIndices[row][1]].mX >> 0xc,
                     mCorners[crossTable.mCornerIndices[row][1]].mY >> 0xc);
            G3_Color(0x3ff);
            G3_Vtx(mCrossPoint.mX >> 0xc, mCrossPoint.mY >> 0xc, 1);
            G3_VtxXY(mCorners[crossTable.mCornerIndices[row][2]].mX >> 0xc,
                     mCorners[crossTable.mCornerIndices[row][2]].mY >> 0xc);
            G3_VtxXY(mCorners[crossTable.mCornerIndices[row][3]].mX >> 0xc,
                     mCorners[crossTable.mCornerIndices[row][3]].mY >> 0xc);
            G3_End();
            G3_PopMtx(1);
        }
    }
}

void CaptureDeltaManage::ResetWrapper() {
    Reset();
}

struct CaptureDeltaManage *CaptureDeltaManage::Reset() {
    mLineMask = 0;
    mStatus = CAPTURE_DELTA_STATUS_OPEN;
    for (s32 i = 0; i < 4; i++) {
        mPrevPlayers[i] = CAPTURE_PLAYER_INDEX_NONE;
        mNextPlayers[i] = CAPTURE_PLAYER_INDEX_NONE;
    }
    return this;
}

void CaptureDeltaManage::Update(s32 frames) {
    s32 timer;
    CCapturePlayer **players;
    s32 i;
    CCapturePlayer *player;
    s32 kind;
    s32 deltaState;
    Vec2 point;

    if (mStatus == CAPTURE_DELTA_STATUS_FORMED) {
        timer = mTimer - 1;
        mTimer = timer;
        if (timer != 0) {
            return;
        }
        ResetWrapperTwin();
        return;
    }
    CCaptureDeltaLine *line = mLines;
    players = gCapturePlayerManage->mPlayers;
    i = 0;
    do {
        player = players[i];
        if (player) {
            kind = player->mKind;
            if (kind != CAPTURE_PLAYER_KIND_NONE) {
                deltaState = player->mDeltaState;
                if (deltaState == CAPTURE_PLAYER_DELTA_CHARGED_LINE) {
                    if (player->mStylerLine.GetFirstPoint(&point) != FALSE) {
                        mCorners[i].mX = point.mX;
                        mCorners[i].mY = point.mY;
                    }
                } else if (deltaState == CAPTURE_PLAYER_DELTA_IN_DELTA) {
                    mCorners[i].mX = line->mStart.mX;
                    mCorners[i].mY = line->mStart.mY;
                }
            }
        }
        i++;
        line++;
    } while (i < 4);
}

void CaptureDeltaManage::Draw() {
    s32 j;
    CCaptureDeltaLine *line;
    s32 i;
    CCaptureDeltaLine *formedLine;

    if (mStatus == CAPTURE_DELTA_STATUS_FORMED) {
        if (mTimer == 0) {
            return;
        }
        formedLine = mLines;
        i = 0;
        do {
            if ((mLineMask & (1 << i)) != 0) {
                formedLine->AddToRendererTwin();
            }
            i++;
            formedLine++;
        } while (i < 4);
        UpdateCaptureDeltaPolygon(&mPolygon);
        return;
    }
    line = mLines;
    j = 0;
    do {
        if (mNextPlayers[j] != CAPTURE_PLAYER_INDEX_NONE) {
            line->AddToRendererTwin();
        }
        j++;
        line++;
    } while (j < 4);
}

void CaptureDeltaManage::NopCaptureDeltaManage() {}

void CaptureDeltaManage::ResetWrapperTwin() {
    Reset();
}

#pragma opt_propagation off
s32 CaptureDeltaManage::LinkPlayers(u32 player, s32 target) {
    u8 *prevPlayers = mPrevPlayers;
    u32 targetPrev = prevPlayers[target];
    BOOL isClosed = FALSE;
    s32 targetNext;
    struct CapturePlayerManage *playerManage;
    CCapturePlayer *targetPlayer;
    Vec2 start;
    struct Vec2 end;

    if (targetPrev != CAPTURE_PLAYER_INDEX_NONE) {
        if (mPrevPlayers[player] != CAPTURE_PLAYER_INDEX_NONE || player < targetPrev) {
            mNextPlayers[targetPrev] = CAPTURE_PLAYER_INDEX_NONE;
            mPrevPlayers[target] = player;
            mNextPlayers[player] = target;
        } else {
            return isClosed;
        }
    } else {
        targetNext = mNextPlayers[target];
        if (targetNext != CAPTURE_PLAYER_INDEX_NONE) {
            if (player == targetNext) {
                UnlinkPlayer(target);
                return isClosed;
            }
            s32 chainEnd = FindChainEnd(target);
            if (player != chainEnd) {
                prevPlayers[target] = player;
                mNextPlayers[player] = target;
            } else {
                prevPlayers[target] = player;
                mNextPlayers[player] = target;
                isClosed = TRUE;
            }
        } else {
            prevPlayers[target] = player;
            mNextPlayers[player] = target;
        }
    }
    playerManage = gCapturePlayerManage;
    playerManage->mPlayers[player]->mStylerLine.GetFirstPoint(&start);
    targetPlayer = playerManage->mPlayers[target];
    if (targetPlayer->mDeltaState == CAPTURE_PLAYER_DELTA_IN_DELTA) {
        CCaptureDeltaLine *targetLine = &mLines[target];
        end.mX = targetLine->mStart.mX;
        end.mY = targetLine->mStart.mY;
    } else {
        targetPlayer->mStylerLine.GetFirstPoint(&end);
    }
    InitCaptureDeltaLine(&mLines[player]);
    mLines[player].mIsClosed = FALSE;
    mLines[player].SetEnds(&start, &end);
    return isClosed != FALSE ? CAPTURE_DELTA_LINK_CLOSED : CAPTURE_DELTA_LINK_ADDED;
}
#pragma opt_propagation reset

void CaptureDeltaManage::UnlinkPlayer(s32 player) {
    mNextPlayers[player] = CAPTURE_PLAYER_INDEX_NONE;
    mPrevPlayers[player] = CAPTURE_PLAYER_INDEX_NONE;
}

s32 CaptureDeltaManage::FindChainEnd(s32 player) {
    s32 current;
    s32 last;

    current = player;
    last = CAPTURE_PLAYER_INDEX_NONE;
    while ((current = mNextPlayers[current]) != CAPTURE_PLAYER_INDEX_NONE && player != current) {
        last = current;
    }
    return last;
}

s32 CaptureDeltaManage::GetNextPlayer(s32 player) {
    return mNextPlayers[player];
}

static inline CCapturePlayer *FindPlayerByIndex(CapturePlayerManage *manage, s32 playerIndex) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = manage->mPlayers[i];
        if (player && player->mKind != CAPTURE_PLAYER_KIND_NONE && playerIndex == player->mPlayerIndex) {
            return player;
        }
    }
    return NULL;
}
void CaptureDeltaManage::CloseChain() {
    struct CapturePlayerManage *playerManage = (gCapturePlayerManage);
    s32 first = mNextPlayers[0] == CAPTURE_PLAYER_INDEX_NONE;
    s32 total = 0;
    mSideCount = total;
    mLineMask = 1 << first;
    s32 index = first;
    mPlayerOrder = first;
    Vec2 points[4];
    while (TRUE) {
        CCapturePlayer *styler = FindPlayerByIndex(playerManage, index);
        CCaptureDeltaLine *line = &mLines[index];
        InitCaptureDeltaLine(&mLines[index]);
        mLines[index].mIsClosed = TRUE;
        points[mSideCount] = line->mStart;
        total += styler->mPower;
        index = mNextPlayers[index];
        mSideCount++;
        if (index == first) {
            if (mSideCount == 4) {
                mPlayerOrder |= CAPTURE_DELTA_ORDER_FOUR_SIDES;
            }
            break;
        }
        if (index == CAPTURE_PLAYER_INDEX_NONE) {
            break;
        }
        mLineMask |= 1 << index;
        if ((u32) mSideCount < 3) {
            mPlayerOrder |= index << (mSideCount * 2);
        }
    }
    s32 scale = gCurrentCaptureContext->mCaptureFrames / 0x3c * 0x28 + 0x333;
    if (scale > 0x1800) {
        scale = 0x1800;
    }
    mDamage = (total * 0x8) * FX_Mul(scale, 0x2800) >> 0xc;
}

void CaptureDeltaManage::Form(s32 order) {
    struct CapturePlayerManage *playerManage = (gCapturePlayerManage);
    s32 totalPower;
    s32 sideCount = (order & CAPTURE_DELTA_ORDER_FOUR_SIDES) != 0 ? 4 : 3;
    s32 players[4];
    for (s32 i = 0; i < 3; i++) {
        players[i] = order >> i * 2 & 3;
    }
    if (sideCount == 4) {
        for (s32 candidate = 0; candidate < 4; candidate++) {
            BOOL isUsed = FALSE;
            for (s32 slot = 0; slot < 3; slot++) {
                if (candidate == players[slot]) {
                    isUsed = TRUE;
                    break;
                }
            }
            if (isUsed == FALSE) {
                players[3] = candidate;
                break;
            }
        }
    }
    mSideCount = sideCount;
    totalPower = 0;
    mLineMask = 0;
    Vec2 points[4];
    for (s32 side = 0; side < sideCount; side++) {
        s32 player = players[side];
        mLineMask |= 1 << player;
        s32 scale = side == sideCount - 1 ? players[0] : players[side + 1];
        CCapturePlayer *styler = FindPlayerByIndex(playerManage, player);
        FindPlayerByIndex(playerManage, scale);
        CCaptureDeltaLine *line = &mLines[player];
        InitCaptureDeltaLine(line);
        mLines[player].mIsClosed = TRUE;
        line->SetEnds(&mCorners[player], &mCorners[scale]);
        Vec2 *out = points;
        out[side] = mCorners[player];
        totalPower += styler->mPower;
    }
    gSoundManager.StartSeqArc(SE_CAP_GATTAI);
    gSoundManager.StartStreamTwin(STRM_CAP_DELTA_END, 0x40);
    s32 scale = gCurrentCaptureContext->mCaptureFrames / 0x3c * 0x28 + 0x333;
    if (scale > 0x1800) {
        scale = 0x1800;
    }
    mDamage = (totalPower * 0x8) * FX_Mul(scale, 0x2800) >> 0xc;
    mPolygon.Setup(points, mSideCount);
    mStatus = CAPTURE_DELTA_STATUS_FORMED;
    mTimer = 0xa0;
}

struct CaptureDeltaSide {
    /* 00 */ Segment mSegment;
};

BOOL CaptureDeltaManage::ContainsPoint(Vec2 *point) {
    s32 x;
    s32 y;
    s32 crossCount;
    s32 i;
    CCaptureDeltaLine *line;
    struct CaptureDeltaSide side;

    x = point->mX;
    if (x < 0 || x >= 0x100000 || (y = point->mY) < 0 || y >= 0xc0000) {
        return FALSE;
    }
    crossCount = 0;
    i = 0;
    line = mLines;
    for (; i < 4; i++) {
        if ((mLineMask & (1 << i)) != 0) {
            side.mSegment.mStart.mX = line->mStart.mX;
            side.mSegment.mStart.mY = line->mStart.mY;
            side.mSegment.mEnd.mX = line->mEndX;
            side.mSegment.mEnd.mY = line->mEndY;
            if (DoesLeftRayIntersectSegmentTwin(*point, side.mSegment) != FALSE) {
                crossCount++;
            }
        }
        line++;
    }
    return (crossCount & 1) != 0;
}

static inline CCapturePlayer *GetPlayerAt(CapturePlayerManage *manage, s32 index) {
    return manage->mPlayers[index];
}

s32 CaptureDeltaManage::FindJoinTarget(s32 player, Vec2 *penPos) {
    struct CapturePlayerManage *playerManage = gCapturePlayerManage;
    CCapturePlayer *self;
    CCapturePlayer *other;
    CCaptureDeltaLine *line;
    struct Vec2 touch;
    struct Vec2 offset;

    if ((u32) CountPlayers(playerManage->mPlayers) <= 2) {
        return CAPTURE_PLAYER_INDEX_NONE;
    }
    self = GetPlayerAt(playerManage, player);
    for (u8 k = 0; k < 4; k++) {
        s32 i = k;
        if (player != i && (other = GetPlayerAt(playerManage, i)) != NULL) {
            if (other->mDeltaState == CAPTURE_PLAYER_DELTA_CHARGED_LINE) {
                if (mPrevPlayers[i] == CAPTURE_PLAYER_INDEX_NONE) {
                    if (mPrevPlayers[player] == CAPTURE_PLAYER_INDEX_NONE && i < player) {
                        touch.mX = other->mTouchPos.mX << 0xc;
                        touch.mY = other->mTouchPos.mY << 0xc;
                        if (self->mStylerLine.IsNearFirstChargeStart(&touch) != FALSE) {
                            continue;
                        }
                    }
                    if (other->mStylerLine.IsNearFirstChargeStart(penPos) != FALSE) {
                        return i;
                    }
                }
            } else if (other->mDeltaState == CAPTURE_PLAYER_DELTA_IN_DELTA) {
                if (player != mNextPlayers[i] && mPrevPlayers[i] == CAPTURE_PLAYER_INDEX_NONE &&
                    mPrevPlayers[player] != CAPTURE_PLAYER_INDEX_NONE) {
                    line = &mLines[i];
                    offset.mX = penPos->mX - line->mStart.mX;
                    offset.mY = penPos->mY - line->mStart.mY;
                    if (offset.LengthSquared() < 0x100000) {
                        return i;
                    }
                }
            }
        }
    }
    return CAPTURE_PLAYER_INDEX_NONE;
}

BOOL CaptureDeltaManage::CheckLinks(s32 player) {
    u8 *nextPlayers;
    s32 next;
    u8 *prevPlayers;
    s32 prev;
    s32 prevNext;

    nextPlayers = mNextPlayers;
    next = nextPlayers[player];
    prevPlayers = mPrevPlayers;
    prev = prevPlayers[player];
    if (next == CAPTURE_PLAYER_INDEX_NONE) {
        prevPlayers[player] = CAPTURE_PLAYER_INDEX_NONE;
        return FALSE;
    }
    if (player != mPrevPlayers[next]) {
        nextPlayers[player] = CAPTURE_PLAYER_INDEX_NONE;
        prevPlayers[player] = CAPTURE_PLAYER_INDEX_NONE;
        return FALSE;
    }
    if (prev == CAPTURE_PLAYER_INDEX_NONE || player == (prevNext = mNextPlayers[prev])) {
        return TRUE;
    }
    nextPlayers[player] = CAPTURE_PLAYER_INDEX_NONE;
    prevPlayers[player] = CAPTURE_PLAYER_INDEX_NONE;
    return FALSE;
}

void CaptureDeltaManage::CheckPrevLink(s32 player, Vec2 *point) {
    s32 prev;
    CCaptureDeltaLine *line;

    prev = mPrevPlayers[player];
    if (prev == CAPTURE_PLAYER_INDEX_NONE) {
        return;
    }
    if (player != mNextPlayers[prev]) {
        mPrevPlayers[player] = CAPTURE_PLAYER_INDEX_NONE;
        return;
    }
    line = &mLines[prev];
    if (point->mX != line->mEndX || point->mY != line->mEndY) {
        mPrevPlayers[player] = CAPTURE_PLAYER_INDEX_NONE;
    }
}

Vec2 *CaptureDeltaManage::GetLineStart(u32 player) {
    if (mNextPlayers[player] == CAPTURE_PLAYER_INDEX_NONE) {
        return NULL;
    }
    CCaptureDeltaLine *line = &mLines[player];
    return &line->mStart;
}
