#include "unk_plain_types.h"
#include "ov002/code_020efe14.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020d6408.h"
#include "matrix_3x3_basic_3.h"
#include "vector_by_matrix_multiply.h"
#include "fx_vec.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_02012314.h"
#include "main/code_02003060.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov002/code_020f09e0.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CFieldTargetObjectThunderBar::CFieldTargetObjectThunderBar() {}

void CFieldTargetObjectThunderBar::func_v2(s32 frames) {
    CActor::func_v2(frames);
    UpdateTargetObject(frames);
}

s32 CFieldTargetObjectThunderBar::UpdateTargetObject(s32 frames) {
    return 0;
}

s32 CFieldTargetObjectThunderBar::TurnOn(s32 seqArcIndex) {
    return 0;
}

s32 CFieldTargetObjectThunderBar::TurnOff(s32 seqArcIndex) {
    return 0;
}

s32 CFieldTargetObjectThunderBar::ResetState(s32 seqArcIndex) {
    return 0;
}

void CFieldTargetObjectThunderBar::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                        CCommuDataManager *commuData) {
    UpdateRotationAndHit(context, commuData);
}

void CFieldTargetObjectThunderBar::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {
    UpdateRotationAndHit(context, commuData);
}

void CFieldTargetObjectThunderBar::UpdateRotationAndHit(CFieldContext *context, class CCommuDataManager *commuData) {
    s32 degrees;
    s32 packetCounter;
    s32 cycleFrame;
    s32 barDegrees;
    s32 scaledAngle;

    s32 frames = context->mFramesPerUpdate;
    degrees = 0;
    if (commuData != NULL) {
        packetCounter = context->GetPacketCounter();
        if (context->GetOwnAid() != 0) {
            packetCounter += frames * 0x2;
        }
        cycleFrame = packetCounter % 0x78;
        degrees = cycleFrame * 3;
    }
    mRotationDegrees = degrees % 0x168;
    barDegrees = mRotationDegrees;
    scaledAngle = barDegrees * 65535;
    func_02053858_inline2(scaledAngle / 0x168);
    if (CheckPlayerHit(context) == FALSE) {
        return;
    }
    StartSeqArcByDistance(0);
}

BOOL CFieldTargetObjectThunderBar::CheckPlayerHit(CFieldContext *context) {
    CFieldPlayer *player;
    s32 barLength;
    s32 reverseDegrees;
    s32 barRadius;
    Vec2 *position;
    Vec2 *playerPosition;
    s32 diffX;
    s32 diffY;
    s32 alongDistance;
    BOOL isNegativeSide;
    s32 acrossDistance;
    s32 absAcross;
    struct UnkS32x3 *endOffset;
    s32 sideY;
    struct UnkS32x3 *startOffset;
    s32 sinCosIndex;
    MtxFx33 rotation;

    player = context->GetPlayer(-1);
    if (player->mMoveState == 3) {
        return FALSE;
    }
    barLength = mTouchRect.mUnk_00 - GetPosition()->mX;
    barRadius = mTouchRect.mUnk_04 - GetPosition()->mY;
    reverseDegrees = (0x168 - mRotationDegrees) % 0x168;
    u16 angle = reverseDegrees * 0xffff / 0x168;
    position = GetPosition();
    playerPosition = player->GetPosition();
    diffX = playerPosition->mX - position->mX;
    diffY = playerPosition->mY - position->mY;
    struct UnkS32x3 offset = {0, 0, 0};
    offset.mUnk_00 = diffX;
    offset.mUnk_04 = diffY;
    struct UnkS32x3 rotated;
    struct UnkS32x3 normal;
    MTX_RotZ33_(&rotation, FX_SinIdx(angle), FX_CosIdx(angle));
    MTX_MultVec33((const Vec3 *) &offset, &rotation, (Vec3 *) &rotated);
    alongDistance = rotated.mUnk_00;
    isNegativeSide = FALSE;
    if (alongDistance < -barRadius || alongDistance > barLength + barRadius) {
        return FALSE;
    }
    acrossDistance = rotated.mUnk_04;
    absAcross = acrossDistance;
    if (acrossDistance < 0) {
        absAcross = -acrossDistance;
        isNegativeSide = TRUE;
    }
    if (absAcross > barRadius + player->mCollisionRadius) {
        return FALSE;
    }
    if (alongDistance < 0) {
        startOffset = &normal;
        normal.mUnk_00 = alongDistance;
        normal.mUnk_04 = acrossDistance;
        normal.mUnk_08 = 0;
        VEC_Normalize((const Vec3 *) startOffset, (Vec3 *) startOffset);
    } else if (alongDistance > barLength) {
        endOffset = &normal;
        normal.mUnk_00 = alongDistance - barLength;
        normal.mUnk_04 = acrossDistance;
        normal.mUnk_08 = 0;
        VEC_Normalize((const Vec3 *) endOffset, (Vec3 *) endOffset);
    } else {
        sideY = 0x1000;
        if (isNegativeSide != FALSE) {
            sideY -= 0x2000;
        }
        normal.mUnk_00 = 0;
        normal.mUnk_04 = sideY;
        normal.mUnk_08 = 0;
    }
    sinCosIndex = mDrawImp.mAngle >> 4 << 1;
    MTX_RotZ33_(&rotation, FX_SinCosTable_[sinCosIndex], FX_SinCosTable_[sinCosIndex + 1]);
    MTX_MultVec33((const Vec3 *) &normal, &rotation, (Vec3 *) &rotated);
    if (player->KnockBack(rotated.mUnk_00, rotated.mUnk_04, 0x14, 3, 0x1e, 0x10) != 0) {
        StartSeqArcByDistance(0x1d);
    }
    return TRUE;
}

void CFieldTargetObjectThunderBar::SetPlacementData(s32 kind, s32 value1, s32 value2, u16 value3, u16 value4,
                                                    u16 value5) {
    CFieldTargetObject::SetPlacementData(kind, value1, value2, value3, value4, value5);
    mRotationDegrees = 0;
}

CFieldTargetObjectThunderBar::~CFieldTargetObjectThunderBar() {}
