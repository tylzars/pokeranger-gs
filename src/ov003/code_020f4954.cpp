#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02041f14.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020ef41c.h"
#include "main/code_02029ac4.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020f6994.h"
#include "ov003/code_020f752c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02013730.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_0203e6e4.h"
#include "fixed_arctangent.h"
#include "ov003/code_020f26f4.h"
#include "fx_mtx44.h"

CCapturePokemonNormalState::CCapturePokemonNormalState() {
    mUnused14 = 0;
    mUnused0C = 0;
}

void CCapturePokemonNormalState::Reset() {
    mUnused14 = 0;
    mUnused0C = 0;
    mUnused1C = 0x1000;
    mUnused10 = 0;
}

void CCapturePokemonNormalState::Update(s32 frames, CCapturePokemon *pokemon) {
    struct CaptureCommand command;

    RunCapturePokemonScripts(this, pokemon, gCaptureCommandManage, &command);
}

BOOL RunCapturePokemonScripts(void *state, CCapturePokemon *pokemon, CCaptureCommandManage *commandManage,
                              CaptureCommand *command) {
    pokemon->RunScripts(1);
    return TRUE;
}

void CCapturePokemonState::func_v2() {}

void CCapturePokemon::ApplyRecord(CapturePokemonRecord *record) {
    s32 commandSerial;
    s32 hitSerial;
    s32 hitFlags;
    s32 hitCommand;
    s32 status;
    s32 statusByte;
    s32 takenRatio;
    CaptureCommandArgs args;

    if (record->mCommand != 0) {
        commandSerial = record->mSerialBits & 7;
        if (mCommandSerial != commandSerial) {
            mCommandSerial = commandSerial;
            StartAction(record->mCommand, &record->mArgs);
            mFlags = mFlags | CAPTURE_POKEMON_FLAG_COMMAND_RECEIVED;
        }
    } else if (!IsCaptureHost()) {
        gScreenFaders.IsFading(0);
    }
    hitSerial = (record->mSerialBits >> 3) & 7;
    if (mHitSerial != hitSerial) {
        mHitSerial = hitSerial;
        hitFlags = record->mHitFlags;
        if ((hitFlags & 0x13) != 0) {
            hitCommand = (hitFlags & CAPTURE_RECORD_HIT_DAMAGE) != 0 ? CAPTURE_POKEMON_COMMAND_DAMAGE
                                                                     : CAPTURE_POKEMON_COMMAND_OTHER_DAMAGE;
            args.mHalves[0] = record->mDamage;
            args.mBytes[2] = record->mStatusBits & 0x3f;
            args.mBytes[3] = 0;
            if (gCurrentCaptureContext->IsSinglePlay()) {
                args.mBytes[4] = record->mValue;
            } else {
                args.mBytes[4] = 0;
            }
            if ((record->mHitFlags & CAPTURE_RECORD_HIT_DAMAGE) != 0) {
                args.mBytes[3] = record->mComboCount;
            }
            ExecCommand(hitCommand, 1, &args);
        }
    }
    if (!IsCaptureHost()) {
        status = record->mStatusBits & 0x3f;
        if (status != 0) {
            statusByte = status & 0xff;
            if (statusByte != mStatus) {
                SetStatus(statusByte, 0);
            }
        } else {
            SetStatus(0, 0);
        }
        if ((record->mStatusBits & CAPTURE_RECORD_STATUS_GUARDING) != 0) {
            if (mGuardState != CAPTURE_GUARD_STATE_GUARD) {
                SetGuardState(CAPTURE_GUARD_STATE_GUARD, FALSE);
            }
        } else if (mGuardState == CAPTURE_GUARD_STATE_GUARD) {
            SetGuardState(CAPTURE_GUARD_STATE_NONE, FALSE);
        }
        if ((record->mStatusBits & CAPTURE_RECORD_STATUS_DELAYED_HIT) != 0) {
            mDelayedHitLockTimer = 1;
            mDelayedHitTimer = 1;
            takenRatio = record->mValue;
            mShownPoints = (0xff - takenRatio) * GetMaxPoints() / 0xff;
        } else {
            mDelayedHitLockTimer = 0;
            mDelayedHitTimer = 0;
            mShownPoints = 0;
        }
        mGuardPoints = record->mGuardPoints;
        mPoints = record->mPoints;
        if (mCaptureStatus != CAPTURE_POKEMON_CAPTURE_STATUS_CAPTURING && mPoints == 0) {
            StartCapture();
        }
    }
    mRecordDamage = record->mDamage;
    mRecordPoints = record->mPoints;
    mRecordGuardPoints = record->mGuardPoints;
    mRecordCommand = record->mCommand;
    mRecordHitFlags = record->mHitFlags;
    mRecordStatusBits = record->mStatusBits;
    mRecordComboCount = record->mComboCount;
    mRecordValue = record->mValue;
    mRecordSerialBits = record->mSerialBits;
    mRecordArgs = record->mArgs;
}

void CCapturePokemon::ClearRecord() {
    gCaptureCommandManage->ClearPokemonRecord(mObjectId & 0xff);
    mCommandSerial = 0;
    mHitSerial = 0;
}

s32 GetScreenCorner(Vec2 *position) {
    s32 x;
    s32 y;

    x = position->mX;
    if (x < 0x60000) {
        return position->mY < 0x60000 ? CAPTURE_SCREEN_CORNER_TOP_LEFT : CAPTURE_SCREEN_CORNER_BOTTOM_LEFT;
    }
    y = position->mY;
    if (x > 0xa0000) {
        return y < 0x60000 ? CAPTURE_SCREEN_CORNER_TOP_RIGHT : CAPTURE_SCREEN_CORNER_BOTTOM_RIGHT;
    }
    if (y < 0x40000) {
        return x < 0x80000 ? CAPTURE_SCREEN_CORNER_TOP_LEFT : CAPTURE_SCREEN_CORNER_TOP_RIGHT;
    }
    if (y > 0x80000) {
        return x < 0x80000 ? CAPTURE_SCREEN_CORNER_BOTTOM_LEFT : CAPTURE_SCREEN_CORNER_BOTTOM_RIGHT;
    }
    return CAPTURE_SCREEN_CORNER_NONE;
}

static inline BOOL IsPositionInBox(s32 x, s32 y, s32 left, s32 top, s32 width, s32 height) {
    if (x >= left && x < left + width && y >= top && y < top + height) {
        return TRUE;
    }
    return FALSE;
}
static inline BOOL IsPositionRefInBox(const s32 &x, const s32 &y, s32 left, s32 top, s32 width, s32 height) {
    if (x >= left && x < left + width && y >= top && y < top + height) {
        return TRUE;
    }
    return FALSE;
}

BOOL Vec2::PickMoveTarget(Vec2 *origin, CapturePokemonParam *param, s32 frames, s32 speed, BOOL isWide) {
    s32 distance;
    Vec2 *out;
    CapturePokemonParam *entry;
    s32 margin;
    s32 doubleMargin;
    s32 unused6;
    s32 unused7;
    s32 unused8;
    s32 unused9;
    s32 unused10;
    s32 attempt;
    u32 unused12;
    s32 sinCosIndex;
    s32 cos;
    s32 sin;
    s32 goalX;
    s32 goalY;
    s32 unused18;
    s32 unused19;
    s32 unused20;
    s32 retry;
    s32 unused22;
    s32 unused23;
    u32 unused24;
    u32 unused25;
    s32 aimIndex;
    s32 aimCos;
    s32 aimSin;
    s32 aimedX;
    s32 aimedY;
    s32 unused31;

    distance = speed * frames;
    out = this;
    entry = param;
    margin = param->mScreenMargin;
    if (isWide != 0) {
        margin = FX_Mul(margin, 0x1800);
    }
    doubleMargin = margin << 1;
    s32 marginFx = margin << 0xc;
    s32 areaWidth = (0x100 - doubleMargin) << 0xc;
    s32 areaHeight = (0xc0 - doubleMargin) << 0xc;
    if (IsPositionRefInBox(origin->mX, origin->mY, 0x40000, 0x40000, 0x80000, 0x40000)) {
        for (attempt = 0; attempt < 4; attempt++) {
            sinCosIndex = RandFromContext16(&gRandContext, 0) >> 4 << 1;
            cos = FX_SinCosTable_[sinCosIndex + 1];
            sin = FX_SinCosTable_[sinCosIndex];
            goalX = origin->mX + FX_Mul(cos, distance);
            goalY = origin->mY + FX_Mul(sin, distance);
            if (IsPositionInBox(goalX, goalY, marginFx, marginFx, areaWidth, areaHeight)) {
                out->mX = goalX >> 0xc;
                out->mY = entry->mBaseHeight + (goalY >> 0xc);
                return TRUE;
            }
        }
    } else {
        for (retry = 0; retry < 4; retry++) {
            s32 targetX = RandFromContext16(&gRandContext, 0x80) + 0x40;
            s32 targetY = RandFromContext16(&gRandContext, 0x40) + 0x40;
            aimIndex = FX_Atan2Idx((targetY << 0xc) - origin->mY, (targetX << 0xc) - origin->mX) >> 4 << 1;
            aimCos = FX_SinCosTable_[aimIndex + 1];
            aimSin = FX_SinCosTable_[aimIndex];
            aimedX = origin->mX + FX_Mul(aimCos, distance);
            aimedY = origin->mY + FX_Mul(aimSin, distance);
            if (IsPositionInBox(aimedX, aimedY, marginFx, marginFx, areaWidth, areaHeight)) {
                out->mX = aimedX >> 0xc;
                out->mY = entry->mBaseHeight + (aimedY >> 0xc);
                return TRUE;
            }
        }
    }
    return FALSE;
}
