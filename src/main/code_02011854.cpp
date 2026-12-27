#include "main/code_02012fcc.h"
#include "main/code_02011414.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012fe8.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "code_02079d64.h"
#include "main/code_02011948.h"
#include "main/code_02010000.h"
#include "main/code_02062d28.h"
#include "main/code_0201071c.h"
#include "code_020792f0.h"
#include "main/code_02012314.h"
#include "fx_mtx44.h"
#include "types.h"
#include "main/code_02012214.h"
#include "unk_plain_types.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d8404_ov002.h"

// CellAnimPlayer commands, the low byte of a command word
#define ANIM_COMMAND_NOP 0
#define ANIM_COMMAND_FRAME 1
#define ANIM_COMMAND_SET_REPEATS 2
#define ANIM_COMMAND_REPEAT 3
#define ANIM_COMMAND_END 0xff
#define ANIM_COMMAND_X 4
#define ANIM_COMMAND_X_VELOCITY 5
#define ANIM_COMMAND_X_ACCELERATION 6
#define ANIM_COMMAND_Y 7
#define ANIM_COMMAND_Y_VELOCITY 8
#define ANIM_COMMAND_Y_ACCELERATION 9
#define ANIM_COMMAND_HEIGHT 0xe
#define ANIM_COMMAND_HEIGHT_VELOCITY 0xf
#define ANIM_COMMAND_HEIGHT_ACCELERATION 0x10
#define ANIM_COMMAND_ALPHA 0xa
#define ANIM_COMMAND_ALPHA_PER_FRAME 0xb
#define ANIM_COMMAND_SKIP 0xc
#define ANIM_COMMAND_LOOP 0x1b
#define ANIM_COMMAND_JUMP 0xd
#define ANIM_COMMAND_POINT_0 0x11
#define ANIM_COMMAND_POINT_1 0x12
#define ANIM_COMMAND_POINT_2 0x13
#define ANIM_COMMAND_POINT_3 0x14
#define ANIM_COMMAND_RAW_X_VELOCITY 0x15
#define ANIM_COMMAND_RAW_X_ACCELERATION 0x16
#define ANIM_COMMAND_RAW_Y_VELOCITY 0x17
#define ANIM_COMMAND_RAW_Y_ACCELERATION 0x18
#define ANIM_COMMAND_RAW_HEIGHT_VELOCITY 0x19
#define ANIM_COMMAND_RAW_HEIGHT_ACCEL 0x1a
CellAnimPlayer::CellAnimPlayer() {
    mCommandPos = NULL;
    mDirectionKind = -1;
    mLoops = FALSE;
    mDirection = 0;
    mFrameCommand = NULL;
    mFrameTimer = 0;
    mCellIndex = 0;
    mElapsedTime = 0;
    mLooped = FALSE;
}

void CellAnimPlayer::StartAnim(ActorAnim *anim) {
    s32 commands;
    BOOL loops;

    if (anim) {
        commands = anim->mCommands;
        mCommandPos = (u16 *) commands;
        mCommands = (u16 *) commands;
        mDirectionKind = anim->mDirectionKind;
        loops = anim->mLoops != 0;
        mLoops = loops;
    } else {
        mCommandPos = NULL;
        mCommands = NULL;
        mDirectionKind = -1;
        mLoops = FALSE;
    }
    mFrameCommand = NULL;
    mFrameTimer = 0;
    mRepeatsRemaining = 0;
    mCellIndex = 0;
    mHeight = 0;
    mOffset.mY = 0;
    mOffset.mX = 0;
    mHeightVelocity = 0;
    mVelocityY = 0;
    mVelocityX = 0;
    mHeightAcceleration = 0;
    mAccelerationY = 0;
    mAccelerationX = 0;
    mAlpha = 0x1f000;
    mAlphaPerFrame = 0;
    MI_CpuFill8(mPoints, 0, sizeof(mPoints));
    mPendingPointMask = 0;
    mElapsedTime = 0;
    mLooped = FALSE;
    Advance(0, TRUE);
}

static inline s32 GetCurrentDirectionValue(CellAnimPlayer *player) {
    return player->GetDirectionValue(player->mDirection, (s16 *) player->mCommandPos);
}

BOOL CellAnimPlayer::Advance(s32 elapsed, s32 isForced) {
    s32 prevElapsed;
    s32 pointIndex;
    struct AnimPoint *point;
    s32 timer;
    s32 timeLeft;
    s32 stepLessFrame;
    s32 stepLessFrameSquared;
    s32 frameTime;
    s32 wholeFrames;
    BOOL shouldStop;
    BOOL hasEnded;
    s32 command;
    s32 duration;
    s32 target;
    s32 mask0;
    s32 mask1;
    s32 mask2;
    s32 mask3;

    if (mLooped != 0) {
        mLooped = FALSE;
        isForced = 1;
    }
    if (mCommandPos == NULL) {
        return TRUE;
    }
    prevElapsed = mElapsedTime;
    mElapsedTime = prevElapsed + elapsed;
    if (prevElapsed == 0 && isForced == 0) {
        return FALSE;
    }
    pointIndex = 0;
    mNewPointMask = pointIndex;
    if (mPendingPointMask != 0) {
        point = mPoints;
        do {
            timer = point->mTimer;
            if (timer > 0) {
                timeLeft = timer - elapsed;
                point->mTimer = timeLeft;
                if (timeLeft <= 0) {
                    point->mTable = point->mPendingTable;
                    mNewPointMask |= 1 << pointIndex;
                    mPendingPointMask &= ~(1 << pointIndex);
                }
            }
            pointIndex++;
            point++;
        } while (pointIndex < 4);
    }
    frameTime = mFrameTimer;
    if (frameTime > 0) {
        if (elapsed != 0) {
            stepLessFrame = elapsed - 0x1000;
            mFrameTimer = frameTime - elapsed;
            stepLessFrameSquared = MUL_FIXED12_ROUNDED(stepLessFrame, stepLessFrame);
            if (mVelocityX != 0) {
                mOffset.mX += MUL_FIXED12_ROUNDED(mVelocityX, elapsed) + FX_Mul(mAccelerationX, stepLessFrameSquared);
            }
            if (mVelocityY != 0) {
                mOffset.mY += FX_Mul(mVelocityY, elapsed) + FX_Mul(mAccelerationY, stepLessFrameSquared);
            }
            if (mHeightVelocity != 0) {
                mHeight += FX_Mul(mHeightVelocity, elapsed) + FX_Mul(mHeightAcceleration, stepLessFrameSquared);
            }
            if (mAccelerationX != 0) {
                mVelocityX += FX_Mul(mAccelerationX, elapsed);
            }
            if (mAccelerationY != 0) {
                mVelocityY += FX_Mul(mAccelerationY, elapsed);
            }
            if (mHeightAcceleration != 0) {
                mHeightVelocity += FX_Mul(mHeightAcceleration, elapsed);
            }
            wholeFrames = (frameTime >> 0xc) - (mFrameTimer >> 0xc);
            if (mAlphaPerFrame != 0 && wholeFrames != 0) {
                mAlpha += mAlphaPerFrame * wholeFrames;
                if (mAlpha > 0x1f000) {
                    mAlpha = 0x1f000;
                }
            }
        }
        if (mFrameTimer > 0) {
            return FALSE;
        }
    }
    shouldStop = FALSE;
    hasEnded = FALSE;
    do {
        command = *mCommandPos++;
        switch (command & 0xff) {
            case ANIM_COMMAND_NOP:
                break;
            case ANIM_COMMAND_FRAME:
                duration = *mCommandPos << 0xc;
                mFrameTimer = duration;
                if (duration != 0) {
                    mFrameCommand = mCommandPos - 1;
                    mCellIndex = GetDirectionCell(mDirection);
                    shouldStop = TRUE;
                }
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_SET_REPEATS:
                mRepeatsRemaining = *mCommandPos++;
                break;
            case ANIM_COMMAND_REPEAT:
                target = *mCommandPos++;
                if (mRepeatsRemaining != 0 && --mRepeatsRemaining != 0) {
                    mCommandPos = mCommands + target;
                }
                break;
            case ANIM_COMMAND_END:
                if (mLoops != 0) {
                    mCommandPos = mCommands;
                    mElapsedTime = 0;
                    mLooped = TRUE;
                } else {
                    shouldStop = TRUE;
                    hasEnded = TRUE;
                    mCommandPos = NULL;
                }
                break;
            case ANIM_COMMAND_X:
                mOffset.mX = GetCurrentDirectionValue(this) << 4;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_X_VELOCITY:
                mVelocityX = GetCurrentDirectionValue(this) << 4;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_X_ACCELERATION:
                mAccelerationX = GetCurrentDirectionValue(this) << 4;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_Y:
                mOffset.mY = GetCurrentDirectionValue(this) << 4;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_Y_VELOCITY:
                mVelocityY = GetCurrentDirectionValue(this) << 4;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_Y_ACCELERATION:
                mAccelerationY = GetCurrentDirectionValue(this) << 4;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_HEIGHT:
                mHeight = GetCurrentDirectionValue(this) << 4;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_HEIGHT_VELOCITY:
                mHeightVelocity = GetCurrentDirectionValue(this) << 4;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_HEIGHT_ACCELERATION:
                mHeightAcceleration = GetCurrentDirectionValue(this) << 4;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_ALPHA:
                mAlpha = *mCommandPos << 0xc;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_ALPHA_PER_FRAME:
                mAlphaPerFrame = *(s16 *) mCommandPos << 4;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_SKIP:
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_LOOP:
                mLooped = TRUE;
            case ANIM_COMMAND_JUMP:
                target = *mCommandPos++;
                mCommandPos = mCommands + target;
                break;
            case ANIM_COMMAND_POINT_0:
                mPoints[0].mTimer = *mCommandPos << 0xc;
                mPoints[0].mPendingTable = mCommandPos + 1;
                if (mPoints[0].mTimer != 0) {
                    mask0 = mPendingPointMask | 1;
                } else {
                    mPoints[0].mTable = mPoints[0].mPendingTable;
                    mNewPointMask |= 1;
                    mask0 = mPendingPointMask & ~1;
                }
                mPendingPointMask = mask0;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_POINT_1:
                mPoints[1].mTimer = *mCommandPos << 0xc;
                mPoints[1].mPendingTable = mCommandPos + 1;
                if (mPoints[1].mTimer != 0) {
                    mask1 = mPendingPointMask | 2;
                } else {
                    mPoints[1].mTable = mPoints[1].mPendingTable;
                    mNewPointMask |= 2;
                    mask1 = mPendingPointMask & ~2;
                }
                mPendingPointMask = mask1;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_POINT_2:
                mPoints[2].mTimer = *mCommandPos << 0xc;
                mPoints[2].mPendingTable = mCommandPos + 1;
                if (mPoints[2].mTimer != 0) {
                    mask2 = mPendingPointMask | 4;
                } else {
                    mPoints[2].mTable = mPoints[2].mPendingTable;
                    mNewPointMask |= 4;
                    mask2 = mPendingPointMask & ~4;
                }
                mPendingPointMask = mask2;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_POINT_3:
                mPoints[3].mTimer = *mCommandPos << 0xc;
                mPoints[3].mPendingTable = mCommandPos + 1;
                if (mPoints[3].mTimer != 0) {
                    mask3 = mPendingPointMask | 8;
                } else {
                    mPoints[3].mTable = mPoints[3].mPendingTable;
                    mNewPointMask |= 8;
                    mask3 = mPendingPointMask & ~8;
                }
                mPendingPointMask = mask3;
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_RAW_X_VELOCITY:
                mVelocityX = GetCurrentDirectionValue(this);
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_RAW_X_ACCELERATION:
                mAccelerationX = GetCurrentDirectionValue(this);
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_RAW_Y_VELOCITY:
                mVelocityY = GetCurrentDirectionValue(this);
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_RAW_Y_ACCELERATION:
                mAccelerationY = GetCurrentDirectionValue(this);
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_RAW_HEIGHT_VELOCITY:
                mHeightVelocity = GetCurrentDirectionValue(this);
                mCommandPos += command >> 0xc;
                break;
            case ANIM_COMMAND_RAW_HEIGHT_ACCEL:
                mHeightAcceleration = GetCurrentDirectionValue(this);
                mCommandPos += command >> 0xc;
                break;
            default:
                OS_Terminate();
                break;
        }
    } while (shouldStop == FALSE);
    return hasEnded;
}

void CellAnimPlayer::SetDirection(u32 direction) {
    s32 kind;

    kind = mDirectionKind;
    switch (kind) {
        case DIRECTION_KIND_NONE:
        default:
            direction = 0;
            break;
        case DIRECTION_KIND_TWO:
        case DIRECTION_KIND_TWO_ROTATED:
        case DIRECTION_KIND_FOUR_ROTATED:
        case DIRECTION_KIND_FOUR:
            direction = (direction - 0x4000 << 0x10) >> 0x1d;
            break;
        case DIRECTION_KIND_EIGHT:
            direction = (direction - 0x3000 << 0x10) >> 0x1d;
            break;
        case 5:
            direction = (direction >= 0x3000 && direction < 0x5000) ? 0 : (direction - 0x4000 << 0x10) >> 0x1d;
            break;
        case 6:
            direction = (direction <= 0xb000 && direction < 0xd000) ? (direction - 0x4000 << 0x10) >> 0x1d
                                                                    : (direction - 0x3000 << 0x10) >> 0x1d;
            break;
    }
    if (direction == mDirection) {
        return;
    }
    if (mFrameCommand) {
        mCellIndex = GetDirectionCell(direction);
    }
    mDirection = direction;
    mOffset.mX = mOffset.mY = 0;
    mVelocityX = mVelocityY = 0;
    mAccelerationX = mAccelerationY = 0;
}

s32 CellAnimPlayer::GetDirectionCell(u32 direction) {
    s32 kind;
    s32 cell;

    kind = mDirectionKind;
    cell = 0;
    switch (kind) {
        case DIRECTION_KIND_TWO:
            cell = direction >> 2;
            break;
        case DIRECTION_KIND_TWO_ROTATED:
            cell = (direction + 2) >> 2 & 1;
            break;
        case DIRECTION_KIND_FOUR_ROTATED:
            cell = (direction + 1) >> 1 & 3;
            break;
        case DIRECTION_KIND_FOUR:
            cell = direction >> 1;
            break;
        case DIRECTION_KIND_EIGHT:
            cell = direction;
            break;
    }
    return (mFrameCommand + 2)[cell];
}

s32 CellAnimPlayer::GetDirectionValue(u32 direction, s16 *values) {
    s32 kind;
    s32 index;
    BOOL isNegated;
    s32 layout;
    s32 quarterA;
    s32 quarterB;
    s16 value;

    kind = mDirectionKind;
    index = 0;
    isNegated = FALSE;
    layout = (*(u16 *) ((u8 *) values - 2) >> 8) & 0xf;
    switch (kind) {
        case DIRECTION_KIND_TWO:
            if (layout != DIRECTION_LAYOUT_SINGLE) {
                if (layout == DIRECTION_LAYOUT_MIRRORED) {
                    if ((direction & 4) != 0) {
                        isNegated = TRUE;
                    }
                } else {
                    index = direction >> 2;
                }
            }
            break;
        case DIRECTION_KIND_TWO_ROTATED:
            if (layout != DIRECTION_LAYOUT_SINGLE) {
                if (layout == DIRECTION_LAYOUT_MIRRORED_ROTATED) {
                    if (((direction + 2) & 4) != 0) {
                        isNegated = TRUE;
                    }
                } else {
                    index = (direction + 2) >> 2 & 1;
                }
            }
            break;
        case DIRECTION_KIND_FOUR_ROTATED:
            switch (layout) {
                case DIRECTION_LAYOUT_MIRRORED:
                    quarterA = (direction + 1) >> 1 & 3;
                    switch (quarterA) {
                        case 0:
                            index = 1;
                            break;
                        case 2:
                            index = 2;
                            break;
                        default:
                            if (quarterA == 3) {
                                isNegated = TRUE;
                            }
                            break;
                    }
                    break;
                case DIRECTION_LAYOUT_MIRRORED_ROTATED:
                    quarterB = (direction + 1) >> 1 & 3;
                    switch (quarterB) {
                        case 1:
                            index = 1;
                            break;
                        case 3:
                            index = 2;
                            break;
                        default:
                            if (quarterB == 2) {
                                isNegated = TRUE;
                            }
                            break;
                    }
                    break;
                case DIRECTION_LAYOUT_MIRRORED_QUARTERS:
                    if (((direction + 1) >> 1 & 1) != 0) {
                        isNegated = TRUE;
                    }
                    break;
                case DIRECTION_LAYOUT_SINGLE:
                    index = 0;
                    break;
                case DIRECTION_LAYOUT_REPEAT_HALF_TURN:
                    index = (direction + 1) >> 1 & 1;
                    break;
                case 0:
                case DIRECTION_LAYOUT_HALVES:
                case DIRECTION_LAYOUT_HALVES_ROTATED:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                default:
                    index = (direction + 1) >> 1 & 3;
                    break;
            }
            break;
        case DIRECTION_KIND_FOUR:
            switch (layout) {
                case DIRECTION_LAYOUT_MIRRORED:
                    if ((direction & 4) != 0) {
                        isNegated = TRUE;
                    }
                    break;
                case DIRECTION_LAYOUT_MIRRORED_ROTATED:
                    if (((direction + 2) & 4) != 0) {
                        isNegated = TRUE;
                    }
                    break;
                case DIRECTION_LAYOUT_MIRRORED_QUARTERS:
                    if ((direction & 2) != 0) {
                        isNegated = TRUE;
                    }
                    break;
                case DIRECTION_LAYOUT_SINGLE:
                    index = 0;
                    break;
                case DIRECTION_LAYOUT_HALVES:
                    index = direction >> 2;
                    break;
                case DIRECTION_LAYOUT_HALVES_ROTATED:
                    index = (direction + 2) >> 2 & 1;
                    break;
                case DIRECTION_LAYOUT_REPEAT_HALF_TURN:
                    index = (direction >> 1) & 1;
                    break;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                default:
                    index = direction >> 1;
                    break;
            }
            break;
        case DIRECTION_KIND_EIGHT:
            switch (layout) {
                case DIRECTION_LAYOUT_MIRRORED:
                    switch (direction) {
                        case 0:
                            index = 1;
                            break;
                        case 4:
                            index = 2;
                            break;
                        default:
                            if ((direction & 4) != 0) {
                                isNegated = TRUE;
                            }
                            break;
                    }
                    break;
                case DIRECTION_LAYOUT_MIRRORED_ROTATED:
                    switch (direction) {
                        case 2:
                            index = 1;
                            break;
                        case 6:
                            index = 2;
                            break;
                        default:
                            if (((direction + 2) & 4) != 0) {
                                isNegated = TRUE;
                            }
                            break;
                    }
                    break;
                case DIRECTION_LAYOUT_MIRRORED_QUARTERS:
                    index = direction & 3;
                    if (index == 3) {
                        index = 1;
                        isNegated = TRUE;
                    }
                    break;
                case DIRECTION_LAYOUT_SINGLE:
                    index = 0;
                    break;
                case DIRECTION_LAYOUT_HALVES:
                    switch (direction) {
                        case 0:
                            index = 2;
                            break;
                        case 4:
                            index = 3;
                            break;
                        default:
                            index = direction >> 2;
                            break;
                    }
                    break;
                case DIRECTION_LAYOUT_HALVES_ROTATED:
                    switch (direction) {
                        case 2:
                            index = 2;
                            break;
                        case 6:
                            index = 3;
                            break;
                        default:
                            index = (direction + 2) >> 2 & 1;
                            break;
                    }
                    break;
                case DIRECTION_LAYOUT_REPEAT_HALF_TURN:
                    index = direction & 3;
                    break;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                default:
                    index = direction;
                    break;
            }
            break;
    }
    value = values[index];
    if (isNegated != FALSE) {
        value = -value;
    }
    return value;
}

AnimPointPosition *CellAnimPlayer::GetPoint(s32 pointIndex) {
    u16 *table;
    s32 kind;
    s32 slot;

    table = mPoints[pointIndex].mTable;
    if (table != NULL) {
        kind = mDirectionKind;
        slot = mDirection;
        switch (kind) {
            case DIRECTION_KIND_EIGHT:
                break;
            case DIRECTION_KIND_NONE:
            case 5:
            case 6:
            default:
                slot = 0;
                break;
            case DIRECTION_KIND_TWO:
                slot >>= 2;
                break;
            case DIRECTION_KIND_TWO_ROTATED:
                slot = (slot + 2 >> 2) & 1;
                break;
            case DIRECTION_KIND_FOUR_ROTATED:
            case DIRECTION_KIND_FOUR:
                slot >>= 1;
                break;
        }
        return (struct AnimPointPosition *) (table + (slot + (slot << 1)));
    }
    return NULL;
}

CActorManage::~CActorManage() {
    ReleaseActors();
}

void CActorManage::InitActors(s32 capacity) {
    s32 wordCount;
    s32 i;

    ReleaseActors();
    if (capacity != 0) {
        mActors = new CActor *[capacity];
        MI_CpuFill8(mActors, 0, capacity << 2);
        wordCount = (u32) (capacity + 31) >> 5;
        mCapacity = capacity;
        mUnownedMask = (s32 *) AllocMemory(wordCount << 2, 4);
        for (i = 0; i < wordCount; i++) {
            mUnownedMask[i] = 0;
        }
    }
    mActorCount = 0;
}

void CActorManage::ReleaseActors() {
    u32 slot;
    CActor **actors;
    CActor *actor;
    s32 *bits;

    if (mActors) {
        for (slot = 0; slot < mCapacity; slot++) {
            actors = mActors;
            if ((mUnownedMask[slot >> 5] & (1 << (slot & 0x1f))) != 0) {
                actors[slot] = NULL;
            } else {
                actor = actors[slot];
                if (actor) {
                    delete actor;
                    mActors[slot] = NULL;
                }
            }
        }
        if (mActors != NULL) {
            delete[] mActors;
            mActors = NULL;
        }
        mActors = NULL;
        mActorCount = 0;
    }
    bits = mUnownedMask;
    if (bits) {
        FreeMemory(bits);
        mUnownedMask = NULL;
    }
    mCapacity = 0;
}

CActor *CActorManage::AddActor(CActor *actor, BOOL isOwned) {
    CActor *result;
    CActor **actors = mActors;
    result = NULL;
    if (!actors) {
        return result;
    }
    u32 capacity = mCapacity;
    for (u32 i = 0; i < capacity; i++) {
        if (!actors[i]) {
            if (!actor) {
                mActors[i] = CreateActor();
            } else {
                actors[i] = actor;
                actor->Reset();
            }
            if (isOwned != 0) {
                mUnownedMask[i >> 5] &= ~(1 << (i & 0x1f));
            } else {
                mUnownedMask[i >> 5] |= 1 << (i & 0x1f);
            }
            result = mActors[i];
            mActorCount = mActorCount + 1;
            break;
        }
    }
    return result;
}

void CActorManage::RemoveActor(CActor *actor) {
    s32 word;
    s32 i;
    CActor *current;

    if (!mActors) {
        return;
    }
    for (i = 0; i < mCapacity; i++) {
        current = mActors[i];
        if (current && current == actor) {
            word = i >> 5;
            if ((mUnownedMask[word] & (1 << (i & 0x1f))) != 0) {
                (mActors[i])->Reset();
                mActors[i] = NULL;
                mUnownedMask[word] &= ~(1 << (i & 0x1f));
            } else if (current) {
                if (current) {
                    delete current;
                }
                mActors[i] = NULL;
            }
            mActorCount--;
        }
    }
}

void CActorManage::RemoveAllActors() {
    unsigned long slot;
    s32 word;
    s32 bit;

    if (!mActors) {
        return;
    }
    for (slot = 0; slot < mCapacity; slot++) {
        word = slot >> 5;
        bit = slot & 0x1f;
        if ((mUnownedMask[word] & (1 << bit)) != 0) {
            (mActors[slot])->Reset();
            mActors[slot] = NULL;
            mUnownedMask[word] = mUnownedMask[word] & ~(1 << bit);
        } else if (mActors[slot]) {
            delete mActors[slot];
            mActors[slot] = NULL;
        }
    }
    mActorCount = 0;
}

CActor *CActorManage::CreateActor() {
    return new CActor;
}

void CActorManage::UpdateActors(s32 elapsed) {
    u32 i;
    CActor *actor;

    if (!mActors) {
        return;
    }
    for (i = 0; i < mCapacity; i++) {
        actor = mActors[i];
        if (actor && actor->mEnabled) {
            actor->Update(elapsed);
        }
    }
}

void CActorManage::Draw() {
    u32 i;
    CActor *actor;

    if (!mActors) {
        return;
    }
    for (i = 0; i < mCapacity; i++) {
        actor = mActors[i];
        if (actor && actor->mEnabled) {
            actor->Draw();
        }
    }
}

CActor *CActorManage::GetActor(u32 slot) {
    return (slot >= mCapacity ? NULL : mActors[slot]);
}

CActor *CActorManage::GetActorTwin(s32 slot) {
    s32 seen;
    u32 index;

    seen = 0;
    for (index = 0; index < mCapacity; index++) {
        if (mActors[slot] != NULL) {
            if (seen == slot) {
                return mActors[slot];
            }
            seen++;
        }
    }
    return NULL;
}

CActor *CActorManage::FindActor(s32 actorId) {
    u32 index;
    CActor *actor;

    for (index = 0; index < mCapacity; index++) {
        actor = mActors[index];
        if (actor && actorId == actor->mObjectId) {
            return actor;
        }
    }
    return NULL;
}

s32 FindActorIndex(CActorManage *manager, CActorEffect *actor) {
    u32 index;
    CActor *current;

    if (actor == NULL) {
        return -1;
    }
    for (index = 0; index < manager->mCapacity; index++) {
        current = manager->mActors[index];
        if (current == actor) {
            return index;
        }
    }
    return -1;
}

BOOL IsActorDataUsed(CActorManage *manager, void *data) {
    u32 i;

    if (manager->mActors && data) {
        for (i = 0; i < manager->mCapacity; i++) {
            if (manager->mActors[i] && manager->mActors[i]->mData == data) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

struct ActorIterator *ActorIterator::Init(CActorManage *manager) {
    u32 index;

    mManager = manager;
    mIndex = -1;
    if (!mManager->mActors) {
        return this;
    }
    for (index = 0; index < *(volatile u32 *) &mManager->mCapacity; index++) {
        if (mManager->mActors[index] != NULL) {
            mIndex = index;
            return this;
        }
    }
    return this;
}

CActor *ActorIterator::Next() {
    s32 index = mIndex;
    CActor *actor = NULL;

    if (index >= 0) {
        u32 next = index + 1;
        actor = mManager->mActors[index];
        mIndex = next;
        CActorManage *manager;
        for (manager = mManager; next < manager->mCapacity; manager = mManager) {
            if (manager->mActors[next] != NULL) {
                break;
            }
            next = mIndex + 1;
            mIndex = next;
        }
        if (next >= *(const u32 *) &manager->mCapacity) {
            mIndex = -1;
        }
    }
    return actor;
}
