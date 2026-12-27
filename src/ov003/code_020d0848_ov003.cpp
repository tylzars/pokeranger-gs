#include "unk_plain_types.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020f3408.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d18d8.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "code_02074f54.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d0c58.h"
#include "code_02079d64.h"
#include "main/code_0206149c.h"
#include "gx_inlines.h"
#include "main/code_0200910c.h"
#include "main/code_0200c14c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e34f8.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_021198c8.h"

/* the players and pokemon of a single play capture, in the parent info form */
struct CaptureParentSnapshot gCaptureParentSnapshot;

CCaptureCommandManage gCaptureCommandManageObject;

void CaptureParentSnapshot::Clear() {
    mPlayerCount = 0;
    mPokemonCount = 0;
}

void CCaptureCommandManage::Clear() {
    CCaptureCommandManage *manage;
    s32 i __attribute__((aligned(4)));

    manage = this;
    manage->mPendingCommand = 0;
    for (i = 0; i < 8; i++) {
        manage->mPokemonRecords[i].mSerialBits = 0;
        manage->mPokemonRecords[i].mCommand = 0;
        manage->mPokemonRecords[i].mHitFlags = 0;
        manage->mPokemonRecords[i].mStatusBits = 0;
        manage->mPokemonRecords[i].mPoints = GetCapturePokemonPoints(i);
        manage->mPokemonRecords[i].mGuardPoints = GetCapturePokemonGuardPoints(i);
        manage->mPokemonRecords[i].mDamage = 0;
    }
    for (i = 0; i < 4; i++) {
        manage->mPlayerRecords[i].mCommand = 0;
        manage->mPlayerRecords[i].mSerialBits = 0;
        manage->mPlayerRecords[i].mAssistSerialBits = 0;
        manage->mPlayerStates[i] = 0xff;
    }
}

CCaptureCommandManage::CCaptureCommandManage() : mContext(NULL) {}

CCaptureCommandManage::~CCaptureCommandManage() {}

void CCaptureCommandManage::Init(CCaptureContext *context) {

    Clear();
    for (s32 i = 0; i < 8; i++) {
        mDamageWaitFrames[i] = 0;
    }
    mContext = context;
    mFrameCounter = 0;
}

void CCaptureCommandManage::StorePokemonRecords() {
    CCaptureContext *context;
    CCapturePokemonManage *(*getManage)(void) = GetPokemonManage;
    s32 pokemonCount;
    s32 i __attribute__((aligned(4)));
    s32 j;

    getManage();
    context = gCurrentCaptureContext;
    mPendingCommand = 0;
    for (j = 0; j < 4; j++) {
    }
    if (IsCaptureHost()) {
        if (context->mState == CAPTURE_STATE_REWARD) {
            return;
        }
        pokemonCount = 1;
        if (mContext->IsSinglePlay() != 0) {
            pokemonCount = 8;
        }
        for (i = 0; i < pokemonCount; i++) {
            if (IsCapturePokemonActive(i) != 0) {
                mPokemonRecords[i].mPoints = GetCapturePokemonPoints(i);
                mPokemonRecords[i].mGuardPoints = GetCapturePokemonGuardPoints(i);
                mPokemonRecords[i].mStatusBits = GetCapturePokemonStatus(i);
                if (GetCapturePokemonGuardState(i) == CAPTURE_GUARD_STATE_GUARD) {
                    mPokemonRecords[i].mStatusBits |= CAPTURE_RECORD_STATUS_GUARDING;
                } else {
                    mPokemonRecords[i].mStatusBits &= ~CAPTURE_RECORD_STATUS_GUARDING;
                }
                if (mContext->IsSinglePlay() == 0 && HasCapturePokemonDelayedHit(i) != 0) {
                    mPokemonRecords[i].mStatusBits |= CAPTURE_RECORD_STATUS_DELAYED_HIT;
                    mPokemonRecords[i].mValue = GetCapturePokemonHpRatio(i);
                }
                if (mDamageWaitFrames[i] != 0) {
                    if (mContext->IsSinglePlay() != 0 || mDamageWaitFrames[i] == 7) {
                        mPokemonRecords[i].mHitFlags = CAPTURE_RECORD_HIT_DAMAGE;
                        if (mPendingDamage[i] < 0x270f) {
                            mPokemonRecords[i].mDamage = mPendingDamage[i];
                        } else {
                            mPokemonRecords[i].mDamage = 0x270f;
                        }
                        mDamageWaitFrames[i] = 0;
                        mPendingDamage[i] = 0;
                        AdvanceHitSerial(i);
                    } else {
                        mDamageWaitFrames[i]++;
                    }
                }
            } else {
                mPokemonRecords[i].mCommand = 0;
                mPokemonRecords[i].mHitFlags = 0;
                mPokemonRecords[i].mSerialBits = 0;
                mDamageWaitFrames[i] = 0;
            }
        }
    } else {
        MI_CpuFill8(mPokemonRecords, 0, sizeof(mPokemonRecords));
    }
}

CCapturePokemonManage *GetPokemonManage(void) {
    return gCapturePokemonManage;
}

// non-matching: regs
void CCaptureCommandManage::ProcessFrame() {
    s32 isDispatched;

    if (mContext == NULL) {
        return;
    }
    mFrameCounter = mContext->GetFrameCounter();
    isDispatched = 0;
    if (mPendingCommand != 0) {
        if (mPendingCommand == CAPTURE_COMMAND_LINE_PAIRS) {
            HandleLinePairs();
        } else {
            DispatchCommand(&mPendingTarget, 1);
            isDispatched = 1;
        }
    }
    if (isDispatched == 0 && mContext->mIsPlayStarted != FALSE && IsHostCapturing()) {
        ApplyPlayerRecords();
        ApplyPokemonRecords();
    }
    CopyData();
}

static inline CCapturePlayer *FindOwnPlayerInList(CCapturePlayer **players) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = players[i];
        if (player != NULL && player->mKind == CAPTURE_PLAYER_KIND_OWN) {
            return player;
        }
    }
    return NULL;
}

static inline CCapturePlayer *FindPlayerByIndexInList(CCapturePlayer **players, u32 playerIndex) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = players[i];
        if (player != NULL && player->mKind != CAPTURE_PLAYER_KIND_NONE && playerIndex == player->mPlayerIndex) {
            return player;
        }
    }
    return NULL;
}

static inline void ListSetBits(u8 mask, u8 *indices) {
    for (u8 bitIndex = 0; bitIndex < 4; bitIndex++) {
        if (mask & (1 << bitIndex)) {
            *indices++ = bitIndex;
        }
    }
}

static inline void LinkOrClearLines(CCaptureCommandManage *commandManage, s32 playerIndex, s32 firstSerial,
                                    s32 secondSerial, s32 firstIndex, s32 secondIndex, CCapturePlayer *first,
                                    CCapturePlayer *second) {
    if (first->mLinkedPlayer == NULL && second->mLinkedPlayer == NULL) {
        if (first->mStylerLine.CLineBase::mPointCount != 0 && second->mStylerLine.CLineBase::mPointCount != 0 &&
            firstSerial == first->mLineSerial && secondSerial == second->mLineSerial) {
            struct CaptureCommand command;
            command.mCommand = CAPTURE_PLAYER_COMMAND_LINK_LINES;
            command.mTarget = firstIndex;
            command.mArgs.mBytes[0] = secondIndex;
            commandManage->DispatchCommand(&command, 1);
        } else if (playerIndex == firstIndex) {
            if (firstSerial == first->mLineSerial && first->mStylerLine.CLineBase::mPointCount != 0) {
                ClearCaptureLine(first);
            }
        } else if (playerIndex == secondIndex && secondSerial == second->mLineSerial &&
                   second->mStylerLine.CLineBase::mPointCount != 0) {
            ClearCaptureLine(second);
        }
    }
}

// non-matching: regs, sched
void CCaptureCommandManage::HandleLinePairs() {
    u8 indices[2];
    if (mContext->mState != CAPTURE_STATE_NORMAL) {
        return;
    }
    CCapturePlayer **players = GetPlayerManage()->mPlayers;
    CCapturePlayer *ownPlayer = FindOwnPlayerInList(players);
    u8 linkMask = mPendingTarget;
    u8 ownIndex = ownPlayer->mPlayerIndex;
    if (linkMask == 0) {
        return;
    }
    ListSetBits(linkMask & 0xf, indices);
    s32 firstIndex = indices[0];
    CCapturePlayer *firstPlayer = FindPlayerByIndexInList(players, firstIndex);
    s32 secondIndex = indices[1];
    CCapturePlayer *secondPlayer = FindPlayerByIndexInList(players, secondIndex);
    if (firstPlayer == NULL || secondPlayer == NULL) {
        return;
    }
    LinkOrClearLines(this, ownIndex, mFirstPairSerials & 7, (mFirstPairSerials >> 3) & 7, firstIndex, secondIndex,
                     firstPlayer, secondPlayer);
    u8 secondPairMask = (linkMask & 0xf0) >> 4;
    if (secondPairMask == 0) {
        return;
    }
    ListSetBits(secondPairMask, indices);
    s32 secondPairFirstIndex = indices[0];
    CCapturePlayer *secondPairFirstPlayer = FindPlayerByIndexInList(players, secondPairFirstIndex);
    s32 secondPairSecondIndex = indices[1];
    CCapturePlayer *secondPairSecondPlayer = FindPlayerByIndexInList(players, secondPairSecondIndex);
    if (secondPairFirstPlayer == NULL || secondPairSecondPlayer == NULL) {
        return;
    }
    s32 secondPairFirstSerial = mSecondPairSerials & 7;
    s32 secondPairSecondSerial = (mSecondPairSerials >> 3) & 7;
    LinkOrClearLines(this, ownIndex, secondPairFirstSerial, secondPairSecondSerial, secondPairFirstIndex,
                     secondPairSecondIndex, secondPairFirstPlayer, secondPairSecondPlayer);
}

struct CapturePlayerManage *GetPlayerManage(void) {
    return gCapturePlayerManage;
}

void CCaptureCommandManage::ApplyPlayerRecords() {
    CCapturePlayer **players;
    s32 i;
    CapturePlayerRecord *record;
    CCapturePlayer *player;
    s32 kind;

    if (!mContext) {
        return;
    }
    players = GetPlayerManage()->mPlayers;
    if (mContext->mState == CAPTURE_STATE_WIN) {
        return;
    }
    i = 0;
    record = mPlayerRecords;
    do {
        player = players[i];
        if (player) {
            kind = player->mKind;
            if (kind != CAPTURE_PLAYER_KIND_NONE) {
                player->ReadPlayerRecord(record);
            }
        }
        i++;
        record++;
    } while (i < 4);
}

void CCaptureCommandManage::ApplyPokemonRecords() {
    CCapturePokemonManage *pokemonManage = GetPokemonManage();
    for (u8 i = 0; i < 8; i++) {
        if (IsCapturePokemonActive(i) != 0) {
            CapturePokemonRecord *record = &mPokemonRecords[i];
            CCapturePokemon *pokemon = pokemonManage->FindPokemon(i);
            if (pokemon) {
                pokemon->ApplyRecord(record);
            }
        }
    }
}

void CCaptureCommandManage::CopyData() {
    MIi_CpuCopyFast(&mPendingTarget, &mDataCopy.mPendingTarget, 4);
    MIi_CpuCopyFast(mPlayerRecords, mDataCopy.mPlayerRecords, sizeof(mDataCopy.mPlayerRecords));
    MIi_CpuCopyFast(mPokemonRecords, mDataCopy.mPokemonRecords, sizeof(mDataCopy.mPokemonRecords));
    MIi_CpuCopyFast(mPlayerStates, mDataCopy.mPlayerStates, sizeof(mDataCopy.mPlayerStates));
}

BOOL CCaptureCommandManage::IsHostCapturing() {
    CCaptureContext *context;

    context = mContext;
    if (!context) {
        return FALSE;
    }
    return context->IsHostCapturing();
}

BOOL CCaptureContext::IsHostCapturing() {
    return TRUE;
}

void CCaptureCommandManage::AdvanceHitSerial(s32 pokemonIndex) {
    CapturePokemonRecord *record;
    s32 serial;

    record = &mPokemonRecords[pokemonIndex];
    serial = ((record->mSerialBits >> 3) & 7) + 1;
    if (serial == 8) {
        serial = 1;
    }
    record->mSerialBits &= ~0x38;
    record->mSerialBits |= (serial * 0x8);
}

void CCaptureCommandManage::ClearPokemonRecord(s32 pokemonIndex) {
    mPokemonRecords[pokemonIndex].mCommand = 0;
    mPokemonRecords[pokemonIndex].mHitFlags = 0;
    mPokemonRecords[pokemonIndex].mSerialBits = 0;
}

void CCaptureCommandManage::ClearPlayerRecord(s32 playerIndex) {
    mPlayerRecords[playerIndex].mCommand = 0;
    mPlayerRecords[playerIndex].mDeltaStateBits = 0;
    mPlayerRecords[playerIndex].mSerialBits = 0;
    mPlayerRecords[playerIndex].mAssistSerialBits = 0;
}

BOOL CCaptureCommandManage::IsPlayerCommandTaken(s32 playerIndex) {
    CCapturePlayer **players;
    s32 serial;

    players = GetPlayerManage()->mPlayers;
    if (players) {
        if (players[playerIndex] &&
            ((serial = mPlayerRecords[playerIndex].mSerialBits & 7) == players[playerIndex]->mCommandSerial ||
             serial == 0)) {
            return TRUE;
        }
    }
    return FALSE;
}

void CCaptureCommandManage::StoreCommand(void *message, s32 flag) {
    struct CaptureCommand *command = (CaptureCommand *) message;
    CapturePokemonRecord *pokemonRecord;
    s32 serial;
    s32 i;
    CapturePlayerRecord *playerRecord;
    BOOL isSingle;

    if (command->mCommand < CAPTURE_PLAYER_COMMAND_FIRST) {
        pokemonRecord = &mPokemonRecords[command->mTarget];
        serial = (pokemonRecord->mSerialBits & 7) + 1;
        if (serial == 8) {
            serial = 1;
        }
        pokemonRecord->mSerialBits &= ~7;
        pokemonRecord->mSerialBits |= serial;
        pokemonRecord->mCommand = command->mCommand;
        for (i = 0; i < 8; i++) {
            pokemonRecord->mArgs.mBytes[i] = command->mArgs.mBytes[i];
        }
        return;
    }
    if (command->mCommand < CAPTURE_CONTEXT_COMMAND_FIRST) {
        playerRecord = &mPlayerRecords[command->mTarget];
        isSingle = mContext->IsSinglePlay();
        if (isSingle || command->mCommand != CAPTURE_PLAYER_COMMAND_ASSIST_HIT) {
            serial = (playerRecord->mSerialBits & 7) + 1;
            if (serial == 8) {
                serial = 1;
            }
            playerRecord->mSerialBits &= ~7;
            playerRecord->mSerialBits |= serial;
            playerRecord->mCommand = command->mCommand;
            for (i = 0; i < 8; i++) {
                playerRecord->mArgs.mBytes[i] = command->mArgs.mBytes[i];
            }
            return;
        }
        serial = (playerRecord->mAssistSerialBits & 3) + 1;
        if (serial == 4) {
            serial = 1;
        }
        playerRecord->mAssistSerialBits = 0;
        playerRecord->mAssistSerialBits |= serial;
        if (command->mArgs.mBytes[4] == 0) {
            return;
        }
        playerRecord->mAssistSerialBits |= CAPTURE_RECORD_ASSIST_BOOSTED;
        return;
    }
    mPendingTarget = command->mTarget;
    mPendingCommand = command->mCommand;
}

void CCaptureCommandManage::StoreLineHit(s32 pokemonIndex, s32 hitFlags, s32 power, s32 unused, u8 combo,
                                         u8 lineValue) {
    CCapturePokemonManage *pokemonManage;
    CapturePokemonRecord *record;
    CCapturePokemon *pokemon;
    s32 damage;
    u32 waitFrames;
    s32 guardState;
    s32 *damages;

    if (!IsCaptureHost()) {
        return;
    }
    pokemonManage = GetPokemonManage();
    record = &mPokemonRecords[pokemonIndex];
    if (mDamageWaitFrames[pokemonIndex] == 0) {
        record->mHitFlags = hitFlags;
    } else {
        record->mHitFlags = record->mHitFlags | hitFlags;
    }
    if (hitFlags != CAPTURE_RECORD_HIT_DAMAGE) {
        return;
    }
    pokemon = pokemonManage->FindPokemon(pokemonIndex);
    if (!pokemon) {
        return;
    }
    damage = pokemon->TakeLineDamage(power, combo, lineValue);
    waitFrames = mDamageWaitFrames[pokemonIndex];
    guardState = pokemon->mGuardState;
    if (waitFrames == 0) {
        mPendingDamage[pokemonIndex] = damage;
        mDamageWaitFrames[pokemonIndex] = 1;
    } else if (waitFrames < 7) {
        damages = mPendingDamage;
        damages[pokemonIndex] = damages[pokemonIndex] + damage;
    }
    if (guardState != pokemon->mGuardState) {
        mDamageWaitFrames[pokemonIndex] = 7;
    }
    if (!mContext->IsSinglePlay()) {
        return;
    }
    record->mComboCount = combo;
    record->mValue = lineValue;
}

void CCaptureCommandManage::StoreSkillHit(s32 pokemonIndex, s32 power, s32 status, u16 duration) {
    CCapturePokemon *pokemon;
    s32 guardState;
    s32 damage;
    u32 waitFrames;
    s32 *damages;

    if (!IsCaptureHost()) {
        return;
    }
    pokemon = GetPokemonManage()->FindPokemon(pokemonIndex);
    if (!pokemon) {
        return;
    }
    guardState = pokemon->mGuardState;
    damage = pokemon->TakeSkillDamage(power, status, duration);
    waitFrames = mDamageWaitFrames[pokemonIndex];
    if (waitFrames == 0) {
        mPendingDamage[pokemonIndex] = (s16) damage;
        mDamageWaitFrames[pokemonIndex] = 1;
    } else if (waitFrames < 7) {
        damages = mPendingDamage;
        damages[pokemonIndex] = damages[pokemonIndex] + damage;
    }
    if (guardState != pokemon->mGuardState) {
        mDamageWaitFrames[pokemonIndex] = 7;
    }
}

void CCaptureCommandManage::StartDelayedHit(s32 pokemonIndex, s32 ratio) {
    CCapturePokemon *pokemon;

    if (IsCaptureHost() == FALSE) {
        return;
    }
    pokemon = GetPokemonManage()->FindPokemon(pokemonIndex);
    if (pokemon == NULL) {
        return;
    }
    pokemon->StartDelayedHit(ratio);
}

void CCaptureCommandManage::ApplyDelayedHit(s32 pokemonIndex) {
    CCapturePokemon *pokemon;
    s32 guardState;
    s32 damage;
    u32 waitFrames;
    s32 *damages;

    if (!IsCaptureHost()) {
        return;
    }
    pokemon = GetPokemonManage()->FindPokemon(pokemonIndex);
    if (!pokemon) {
        return;
    }
    guardState = pokemon->mGuardState;
    damage = pokemon->ApplyDelayedHit();
    waitFrames = mDamageWaitFrames[pokemonIndex];
    if (waitFrames == 0) {
        mPendingDamage[pokemonIndex] = damage;
        mDamageWaitFrames[pokemonIndex] = 1;
    } else if (waitFrames < 7) {
        damages = mPendingDamage;
        damages[pokemonIndex] = damages[pokemonIndex] + damage;
    }
    if (guardState != pokemon->mGuardState) {
        mDamageWaitFrames[pokemonIndex] = 7;
    }
}

void CCaptureCommandManage::DispatchCommand(void *message, s32 flag) {
    u32 commandId;

    commandId = ((u8 *) message)[1];
    if (commandId < CAPTURE_PLAYER_COMMAND_FIRST) {
        GetPokemonManage()->ExecCommand((struct CaptureCommand *) message, flag);
        return;
    }
    if (commandId < CAPTURE_CONTEXT_COMMAND_FIRST) {
        ExecPlayerCommand(GetPlayerManage()->mPlayers, (struct CaptureCommand *) message, flag);
        return;
    }
    mContext->HandleCommand((struct CaptureCommand *) message);
}

void CCaptureCommandManage::StoreSupportHit(s32 target, s32 skillId, s32 hitMask, u16 power, u8 status, u16 duration) {
    struct CaptureCommand command;

    command.mCommand = CAPTURE_PLAYER_COMMAND_PICHU_SUPPORT_HIT;
    union CaptureCommandArgs *args = &command.mArgs;
    command.mTarget = target;
    args->mHalves[0] = skillId;
    args->mHalves[1] = power;
    args->mBytes[7] = status;
    args->mHalves[2] = duration;
    args->mBytes[6] = hitMask;
    StoreCommand(&command, 1);
}
