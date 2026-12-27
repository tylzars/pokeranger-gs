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
#include "unk_virtuals.h"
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
    if (IsCaptureHost() != NULL) {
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
                if (GetCapturePokemonGuardState(i) == 1) {
                    mPokemonRecords[i].mStatusBits |= 0x80;
                } else {
                    mPokemonRecords[i].mStatusBits &= ~0x80;
                }
                if (mContext->IsSinglePlay() == 0 && HasCapturePokemonDelayedHit(i) != 0) {
                    mPokemonRecords[i].mStatusBits |= 0x40;
                    mPokemonRecords[i].mUnk_0a = func_ov003_020d179c(i);
                }
                if (mDamageWaitFrames[i] != 0) {
                    if (mContext->IsSinglePlay() != 0 || mDamageWaitFrames[i] == 7) {
                        mPokemonRecords[i].mHitFlags = 1;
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
        MI_CpuFill8(mPokemonRecords, 0, 0xa0);
    }
}

CCapturePokemonManage *GetPokemonManage(void) {
    return gCapturePokemonManage;
}

// non-matching: regs
void CCaptureCommandManage::ProcessFrame() {
    s32 v1;

    if (mContext == NULL) {
        return;
    }
    mFrameCounter = mContext->GetFrameCounter();
    v1 = 0;
    if (mPendingCommand != 0) {
        if (mPendingCommand == CAPTURE_COMMAND_LINE_PAIRS) {
            HandleLinePairs();
        } else {
            DispatchCommand(&mPendingTarget, 1);
            v1 = 1;
        }
    }
    if (v1 == 0 && mContext->mIsPlayStarted != FALSE && IsHostCapturing()) {
        ApplyPlayerRecords();
        ApplyPokemonRecords();
    }
    CopyData();
}

static inline CCapturePlayer *HandleLinePairs_inline(CCapturePlayer **a) {
    for (s32 b = 0; b < 4; b++) {
        CCapturePlayer *c = a[b];
        if (c != NULL && c->mKind == 1) {
            return c;
        }
    }
    return NULL;
}

static inline CCapturePlayer *HandleLinePairs_inline2(CCapturePlayer **a, u32 b) {
    for (s32 c = 0; c < 4; c++) {
        CCapturePlayer *d = a[c];
        if (d != NULL && d->mKind != 0 && b == d->mPlayerIndex) {
            return d;
        }
    }
    return NULL;
}

static inline void HandleLinePairs_inline3(u8 a, u8 *b) {
    for (u8 c = 0; c < 4; c++) {
        if (a & (1 << c)) {
            *b++ = c;
        }
    }
}

static inline void HandleLinePairs_inline4(CCaptureCommandManage *a, s32 e, s32 k, s32 l, s32 i, s32 j,
                                           CCapturePlayer *g, CCapturePlayer *h) {
    if (g->mLinkedPlayer == NULL && h->mLinkedPlayer == NULL) {
        if (g->mStylerLine.CLineBase::mUnk_08 != 0 && h->mStylerLine.CLineBase::mUnk_08 != 0 && k == g->mLineSerial &&
            l == h->mLineSerial) {
            struct CaptureCommand v;
            v.mCommand = 0x84;
            v.mTarget = i;
            v.mArgs.mUnk_00_3[0] = j;
            a->DispatchCommand(&v, 1);
        } else if (e == i) {
            if (k == g->mLineSerial && g->mStylerLine.CLineBase::mUnk_08 != 0) {
                ClearCaptureLine(g);
            }
        } else if (e == j && l == h->mLineSerial && h->mStylerLine.CLineBase::mUnk_08 != 0) {
            ClearCaptureLine(h);
        }
    }
}

// non-matching: regs, sched
void CCaptureCommandManage::HandleLinePairs() {
    u8 b[2];
    if (mContext->mState != CAPTURE_STATE_NORMAL) {
        return;
    }
    CCapturePlayer **c = GetPlayerManage()->mPlayers;
    CCapturePlayer *d = HandleLinePairs_inline(c);
    u8 f = mPendingTarget;
    u8 e = d->mPlayerIndex;
    if (f == 0) {
        return;
    }
    HandleLinePairs_inline3(f & 0xf, b);
    s32 i = b[0];
    CCapturePlayer *g = HandleLinePairs_inline2(c, i);
    s32 j = b[1];
    CCapturePlayer *h = HandleLinePairs_inline2(c, j);
    if (g == NULL || h == NULL) {
        return;
    }
    HandleLinePairs_inline4(this, e, mFirstPairSerials & 7, (mFirstPairSerials >> 3) & 7, i, j, g, h);
    u8 m = (f & 0xf0) >> 4;
    if (m == 0) {
        return;
    }
    HandleLinePairs_inline3(m, b);
    s32 p = b[0];
    CCapturePlayer *n = HandleLinePairs_inline2(c, p);
    s32 q = b[1];
    CCapturePlayer *o = HandleLinePairs_inline2(c, q);
    if (n == NULL || o == NULL) {
        return;
    }
    s32 r = mSecondPairSerials & 7;
    s32 s = (mSecondPairSerials >> 3) & 7;
    HandleLinePairs_inline4(this, e, r, s, p, q, n, o);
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
            if (kind != 0) {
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
            CCapturePokemon *pokemon = pokemonManage->func_ov003_020f3408(i);
            if (pokemon) {
                pokemon->func_ov003_020f4a14(record);
            }
        }
    }
}

void CCaptureCommandManage::CopyData() {
    MIi_CpuCopyFast(&mPendingTarget, &mDataCopy.mPendingTarget, 4);
    MIi_CpuCopyFast(mPlayerRecords, mDataCopy.mPlayerRecords, 0x30);
    MIi_CpuCopyFast(mPokemonRecords, mDataCopy.mPokemonRecords, 0xa0);
    MIi_CpuCopyFast(mPlayerStates, mDataCopy.mPlayerStates, 4);
}

BOOL CCaptureCommandManage::IsHostCapturing() {
    CCaptureContext *context;

    context = mContext;
    if (!context) {
        return FALSE;
    }
    return context->IsHostCapturing();
}

s32 CCaptureContext::IsHostCapturing() {
    return 1;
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

void CCaptureCommandManage::StoreCommand(void *message, s32 a2) {
    struct CaptureCommand *command = (CaptureCommand *) message;
    CapturePokemonRecord *pokemonRecord;
    s32 serial;
    s32 i;
    CapturePlayerRecord *playerRecord;
    BOOL isSingle;

    if (command->mCommand < 0x80) {
        pokemonRecord = &mPokemonRecords[command->mTarget];
        serial = (pokemonRecord->mSerialBits & 7) + 1;
        if (serial == 8) {
            serial = 1;
        }
        pokemonRecord->mSerialBits &= ~7;
        pokemonRecord->mSerialBits |= serial;
        pokemonRecord->mCommand = command->mCommand;
        for (i = 0; i < 8; i++) {
            pokemonRecord->mArgs.mUnk_00_3[i] = command->mArgs.mUnk_00_3[i];
        }
        return;
    }
    if (command->mCommand < 0xc0) {
        playerRecord = &mPlayerRecords[command->mTarget];
        isSingle = mContext->IsSinglePlay();
        if (isSingle || command->mCommand != 0x8d) {
            serial = (playerRecord->mSerialBits & 7) + 1;
            if (serial == 8) {
                serial = 1;
            }
            playerRecord->mSerialBits &= ~7;
            playerRecord->mSerialBits |= serial;
            playerRecord->mCommand = command->mCommand;
            for (i = 0; i < 8; i++) {
                playerRecord->mArgs[i] = command->mArgs.mUnk_00_3[i];
            }
            return;
        }
        serial = (playerRecord->mAssistSerialBits & 3) + 1;
        if (serial == 4) {
            serial = 1;
        }
        playerRecord->mAssistSerialBits = 0;
        playerRecord->mAssistSerialBits |= serial;
        if (command->mArgs.mUnk_00_3[4] == 0) {
            return;
        }
        playerRecord->mAssistSerialBits |= 4;
        return;
    }
    mPendingTarget = command->mTarget;
    mPendingCommand = command->mCommand;
}

void CCaptureCommandManage::StoreLineHit(s32 pokemonIndex, s32 hitFlags, s32 power, s32 a4, u8 combo, u8 lineValue) {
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
    if (hitFlags != 1) {
        return;
    }
    pokemon = pokemonManage->func_ov003_020f3408(pokemonIndex);
    if (!pokemon) {
        return;
    }
    damage = pokemon->func_ov003_020f2200(power, combo, lineValue);
    waitFrames = mDamageWaitFrames[pokemonIndex];
    guardState = pokemon->mUnk_1e8;
    if (waitFrames == 0) {
        mPendingDamage[pokemonIndex] = damage;
        mDamageWaitFrames[pokemonIndex] = 1;
    } else if (waitFrames < 7) {
        damages = mPendingDamage;
        damages[pokemonIndex] = damages[pokemonIndex] + damage;
    }
    if (guardState != pokemon->mUnk_1e8) {
        mDamageWaitFrames[pokemonIndex] = 7;
    }
    if (!mContext->IsSinglePlay()) {
        return;
    }
    record->mComboCount = combo;
    record->mUnk_0a = lineValue;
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
    pokemon = GetPokemonManage()->func_ov003_020f3408(pokemonIndex);
    if (!pokemon) {
        return;
    }
    guardState = pokemon->mUnk_1e8;
    damage = pokemon->func_ov003_020f235c(power, status, duration);
    waitFrames = mDamageWaitFrames[pokemonIndex];
    if (waitFrames == 0) {
        mPendingDamage[pokemonIndex] = (s16) damage;
        mDamageWaitFrames[pokemonIndex] = 1;
    } else if (waitFrames < 7) {
        damages = mPendingDamage;
        damages[pokemonIndex] = damages[pokemonIndex] + damage;
    }
    if (guardState != pokemon->mUnk_1e8) {
        mDamageWaitFrames[pokemonIndex] = 7;
    }
}

void CCaptureCommandManage::StartDelayedHit(s32 pokemonIndex, s32 ratio) {
    CCapturePokemon *pokemon;

    if (IsCaptureHost() == NULL) {
        return;
    }
    pokemon = GetPokemonManage()->func_ov003_020f3408(pokemonIndex);
    if (pokemon == NULL) {
        return;
    }
    pokemon->func_ov003_020f24c0(ratio);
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
    pokemon = GetPokemonManage()->func_ov003_020f3408(pokemonIndex);
    if (!pokemon) {
        return;
    }
    guardState = pokemon->mUnk_1e8;
    damage = pokemon->func_ov003_020f24fc();
    waitFrames = mDamageWaitFrames[pokemonIndex];
    if (waitFrames == 0) {
        mPendingDamage[pokemonIndex] = damage;
        mDamageWaitFrames[pokemonIndex] = 1;
    } else if (waitFrames < 7) {
        damages = mPendingDamage;
        damages[pokemonIndex] = damages[pokemonIndex] + damage;
    }
    if (guardState != pokemon->mUnk_1e8) {
        mDamageWaitFrames[pokemonIndex] = 7;
    }
}

void CCaptureCommandManage::DispatchCommand(void *message, s32 flag) {
    u32 commandId;

    commandId = ((u8 *) message)[1];
    if (commandId < 0x80) {
        GetPokemonManage()->func_ov003_020f35b8((struct CaptureCommand *) message, flag);
        return;
    }
    if (commandId < 0xc0) {
        ExecPlayerCommand(GetPlayerManage()->mPlayers, (struct Unkov003_020e498cY *) message, flag);
        return;
    }
    mContext->HandleCommand((struct CaptureCommand *) message);
}

void CCaptureCommandManage::StoreSupportHit(s32 target, s32 skillId, s32 hitMask, u16 power, u8 status, u16 duration) {
    struct CaptureCommand command;

    command.mCommand = 0x8e;
    union Unkov003_020f26f4 *args = &command.mArgs;
    command.mTarget = target;
    args->mUnk_00_2[0] = skillId;
    args->mUnk_00_2[1] = power;
    args->mUnk_00_3[7] = status;
    args->mUnk_00_2[2] = duration;
    args->mUnk_00_3[6] = hitMask;
    StoreCommand(&command, 1);
}
