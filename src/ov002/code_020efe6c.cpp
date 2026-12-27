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

void CFieldTargetObjectThunderBar::Update(s32 frames) {
    CActor::Update(frames);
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
    SetDrawRotation(scaledAngle / 0x168);
    if (CheckPlayerHit(context) == FALSE) {
        return;
    }
    StartSeqArcByDistance(SE_COM_TGTCLEAR_01);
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
    struct Vec3 *endOffset;
    s32 sideY;
    struct Vec3 *startOffset;
    s32 sinCosIndex;
    MtxFx33 rotation;

    player = context->GetPlayer(-1);
    if (player->mMoveState == PLAYER_MOVE_KNOCKBACK) {
        return FALSE;
    }
    barLength = mTouchRect.mX - GetPosition()->mX;
    barRadius = mTouchRect.mY - GetPosition()->mY;
    reverseDegrees = (0x168 - mRotationDegrees) % 0x168;
    u16 angle = reverseDegrees * 0xffff / 0x168;
    position = GetPosition();
    playerPosition = player->GetPosition();
    diffX = playerPosition->mX - position->mX;
    diffY = playerPosition->mY - position->mY;
    struct Vec3 offset = {0, 0, 0};
    offset.x = diffX;
    offset.y = diffY;
    struct Vec3 rotated;
    struct Vec3 normal;
    MTX_RotZ33_(&rotation, FX_SinIdx(angle), FX_CosIdx(angle));
    MTX_MultVec33((const Vec3 *) &offset, &rotation, (Vec3 *) &rotated);
    alongDistance = rotated.x;
    isNegativeSide = FALSE;
    if (alongDistance < -barRadius || alongDistance > barLength + barRadius) {
        return FALSE;
    }
    acrossDistance = rotated.y;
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
        normal.x = alongDistance;
        normal.y = acrossDistance;
        normal.z = 0;
        VEC_Normalize((const Vec3 *) startOffset, (Vec3 *) startOffset);
    } else if (alongDistance > barLength) {
        endOffset = &normal;
        normal.x = alongDistance - barLength;
        normal.y = acrossDistance;
        normal.z = 0;
        VEC_Normalize((const Vec3 *) endOffset, (Vec3 *) endOffset);
    } else {
        sideY = 0x1000;
        if (isNegativeSide != FALSE) {
            sideY -= 0x2000;
        }
        normal.x = 0;
        normal.y = sideY;
        normal.z = 0;
    }
    sinCosIndex = mDrawImp.mAngle >> 4 << 1;
    MTX_RotZ33_(&rotation, FX_SinCosTable_[sinCosIndex], FX_SinCosTable_[sinCosIndex + 1]);
    MTX_MultVec33((const Vec3 *) &normal, &rotation, (Vec3 *) &rotated);
    if (player->KnockBack(rotated.x, rotated.y, 0x14, 3, 0x1e, 0x10) != 0) {
        StartSeqArcByDistance(SE_COM_DAMAGE_01);
    }
    return TRUE;
}

void CFieldTargetObjectThunderBar::SetPlacementData(s32 kind, s32 placementValue1, s32 placementValue2,
                                                    u16 placementValue3, u16 placementValue4, u16 placementValue5) {
    CFieldTargetObject::SetPlacementData(kind, placementValue1, placementValue2, placementValue3, placementValue4,
                                         placementValue5);
    mRotationDegrees = 0;
}

CFieldTargetObjectThunderBar::~CFieldTargetObjectThunderBar() {}
