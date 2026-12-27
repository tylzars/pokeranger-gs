#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020db61c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020feddc.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0204e55c.h"
#include "main/code_02045bb4.h"
#include "main/code_020422a4.h"
#include "main/code_02059f14.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_0210c5e8.h"
#include "ov002/code_020fb254.h"
#include "unk_virtuals.h"
#include "main/code_0204f230.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_0210d3ec.h"
#include "main/code_02062d28.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204b960.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020f80d0.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02012fe8.h"

void CCommuPokemonManage::UpdateCommu(s32 elapsedFrames, CCommuDataManager *commuData) {
    s32 commandGroup;

    commandGroup = commuData->GetCommandGroup(gCommuData.mPlayerCommands[commuData->GetAid()].mCommand);
    switch (commandGroup) {
        case 1:
            UpdateLocally(elapsedFrames, commuData);
            break;
        case 2:
            UpdateFromCommuStates(elapsedFrames, commuData);
            break;
    }
    commuData->ClearGroupReceivedFlags();
}

void CCommuPokemonManage::UpdateLocally(s32 elapsedFrames, CCommuDataManager *commuData) {
    s32 groupIndex;
    u32 i;
    s32 nextGroupIndex;
    CCommuPokemon *pokemon;
    s32 recordIndex;
    s32 isStopped;
    ActorIterator iterator;

    groupIndex = gCommuData.mSendPokemonGroupIndex;
    iterator.Init(&gCommuPokemonManage);
    i = 0;
    if (i >= mActorCount) {
        return;
    }
    s32 firstIndex = groupIndex * 3;
    nextGroupIndex = groupIndex + 1;
    s32 endIndex = nextGroupIndex * 3;
    do {
        pokemon = (CCommuPokemon *) iterator.Next();
        if (pokemon && pokemon->mEnabled != 0) {
            recordIndex = (u16) pokemon->mUnk_08;
            if (firstIndex <= recordIndex && recordIndex < endIndex) {
                isStopped = 1;
                isStopped = (gCommuData.mSharedMasks.mUnk_04 & (isStopped << recordIndex)) == 0 ? 0 : isStopped;
                if (isStopped != 0) {
                    StopPokemon(pokemon);
                } else if (gCommuData.mUnk_04 != 0) {
                    CallActScriptWrapper(elapsedFrames, pokemon);
                }
                WritePokemonRecord(commuData, pokemon, recordIndex);
            }
            pokemon->UpdateAction(elapsedFrames);
        }
        i++;
    } while (i < mActorCount);
}

void CCommuPokemonManage::UpdateFromCommuStates(s32 elapsedFrames, CCommuDataManager *commuData) {
    u32 i;
    CFieldWildPokemon *pokemon;
    u16 recordIndex;
    s32 isStopped;
    ActorIterator iterator;

    iterator.Init(&gCommuPokemonManage);
    i = 0;
    for (; i < mActorCount; i++) {
        pokemon = CFieldWildPokemonManage::Next(&iterator);
        if (pokemon) {
            recordIndex = pokemon->mUnk_08;
            if (gCommuData.mAreaPokemonGroups[recordIndex / 3].mIsReceived != 0) {
                ReadPokemonRecord(commuData, pokemon, recordIndex);
                isStopped = (gCommuData.mSharedMasks.mUnk_04 & (1 << recordIndex)) != 0;
                if (isStopped != 0) {
                    StopPokemon(pokemon);
                }
            }
            pokemon->UpdateAction(elapsedFrames);
        }
    }
}

void CCommuPokemonManage::StopPokemon(CFieldWildPokemon *pokemon) {
    if (pokemon == NULL || pokemon->mUnk_1d8.mKind == 4) {
        return;
    }
    pokemon->StartWait(0);
    pokemon->StartMoveByFrames(pokemon->GetPosition(), 1);
    pokemon->StartAction(POKEMON_ACTION_STOP);
    pokemon->mMoveCommand = 3;
    pokemon->mUnk_1d8.Show(4);
}

CActor *CCommuPokemonManage::CreateActor() {
    return new CCommuPokemon();
}

static inline struct CommuAreaPokemon *WritePokemonRecord_inline(s32 a) {
    struct CommuAreaPokemon *v1 = gCommuData.mAreaPokemonGroups[a / 3].mPokemon;

    return &v1[a % 3];
}

void CCommuPokemonManage::WritePokemonRecord(CCommuDataManager *commuData, CCommuPokemon *pokemon, s32 recordIndex) {
    u16 coordinate;
    u8 action;

    WritePokemonRecord_inline(recordIndex)->mUnk_02 = pokemon->mActKind;
    WritePokemonRecord_inline(recordIndex)->mUnk_00 = pokemon->mMoveCommand;
    coordinate = pokemon->GetPosition()->mX >> 0xc;
    WritePokemonRecord_inline(recordIndex)->mX &= 0xc000;
    WritePokemonRecord_inline(recordIndex)->mX |= (u16) (coordinate & 0x3fff);
    coordinate = pokemon->GetPosition()->mY >> 0xc;
    WritePokemonRecord_inline(recordIndex)->mY &= 0xc000;
    WritePokemonRecord_inline(recordIndex)->mY |= (u16) (coordinate & 0x3fff);
    action = pokemon->mSendAction;
    WritePokemonRecord_inline(recordIndex)->mUnk_03 = action;
    action &= POKEMON_SEND_MASK;
    pokemon->mSendAction = action;
    switch (action) {
        case POKEMON_SEND_NONE:
        case POKEMON_SEND_STOP:
        case 5:
        case POKEMON_SEND_RUNAWAY:
        case 0xc:
        case 0xd:
        case 0xe:
            break;
        case POKEMON_SEND_WAIT:
            WritePokemonRecord_inline(recordIndex)->mUnk_0c = pokemon->mSendFrameCount;
            break;
        case POKEMON_SEND_TIMED_MOVE:
            WritePokemonRecord_inline(recordIndex)->mUnk_0c = pokemon->mMoveAngle;
            WritePokemonRecord_inline(recordIndex)->mUnk_08 = pokemon->mTargetPosition.mX >> 0xc;
            WritePokemonRecord_inline(recordIndex)->mUnk_0a = pokemon->mTargetPosition.mY >> 0xc;
            break;
        case POKEMON_SEND_MOVE_TO_POINT:
            WritePokemonRecord_inline(recordIndex)->mUnk_0c = pokemon->mLastMoveSpeed;
            WritePokemonRecord_inline(recordIndex)->mUnk_08 = pokemon->mTargetPosition.mX >> 0xc;
            WritePokemonRecord_inline(recordIndex)->mUnk_0a = pokemon->mTargetPosition.mY >> 0xc;
            break;
        case POKEMON_SEND_AIM:
            WritePokemonRecord_inline(recordIndex)->mUnk_0c = pokemon->mTargetPlayerIndex;
            WritePokemonRecord_inline(recordIndex)->mUnk_08 = pokemon->GetPosition()->mX >> 0xc;
            WritePokemonRecord_inline(recordIndex)->mUnk_0a = pokemon->GetPosition()->mY >> 0xc;
            break;
        case POKEMON_SEND_CHARGE:
            WritePokemonRecord_inline(recordIndex)->mUnk_08 = pokemon->mTargetPosition.mX >> 0xc;
            WritePokemonRecord_inline(recordIndex)->mUnk_0a = pokemon->mTargetPosition.mY >> 0xc;
            break;
        case POKEMON_SEND_FLEE_WATCH:
            WritePokemonRecord_inline(recordIndex)->mUnk_0c = pokemon->mTargetPlayerIndex;
            WritePokemonRecord_inline(recordIndex)->mUnk_08 = pokemon->GetPosition()->mX >> 0xc;
            WritePokemonRecord_inline(recordIndex)->mUnk_0a = pokemon->GetPosition()->mY >> 0xc;
            break;
        case POKEMON_SEND_ANGLE_ANIM_AT_PLAYER:
            WritePokemonRecord_inline(recordIndex)->mUnk_0c = pokemon->mTargetPlayerIndex;
            WritePokemonRecord_inline(recordIndex)->mUnk_08 = pokemon->GetPosition()->mX >> 0xc;
            WritePokemonRecord_inline(recordIndex)->mUnk_0a = pokemon->GetPosition()->mY >> 0xc;
            break;
        case POKEMON_SEND_SKILL_AT_POINT:
            WritePokemonRecord_inline(recordIndex)->mUnk_08 = pokemon->mTargetPosition.mX >> 0xc;
            WritePokemonRecord_inline(recordIndex)->mUnk_0a = pokemon->mTargetPosition.mY >> 0xc;
            break;
        case POKEMON_SEND_ANGLE_ANIM:
            WritePokemonRecord_inline(recordIndex)->mUnk_0c = pokemon->mTargetAngle;
            WritePokemonRecord_inline(recordIndex)->mUnk_08 = pokemon->GetPosition()->mX >> 0xc;
            WritePokemonRecord_inline(recordIndex)->mUnk_0a = pokemon->GetPosition()->mY >> 0xc;
            break;
        case POKEMON_SEND_SKILL_AT_ANGLE:
            WritePokemonRecord_inline(recordIndex)->mUnk_0c = pokemon->mTargetAngle;
            WritePokemonRecord_inline(recordIndex)->mUnk_08 = pokemon->mTargetPosition.mX >> 0xc;
            WritePokemonRecord_inline(recordIndex)->mUnk_0a = pokemon->mTargetPosition.mY >> 0xc;
            break;
        case POKEMON_SEND_JUMP_TO_PLAYER:
            WritePokemonRecord_inline(recordIndex)->mUnk_0c = pokemon->mTargetPlayerIndex;
            WritePokemonRecord_inline(recordIndex)->mUnk_08 = pokemon->GetPosition()->mX >> 0xc;
            WritePokemonRecord_inline(recordIndex)->mUnk_0a = pokemon->GetPosition()->mY >> 0xc;
            break;
        case POKEMON_SEND_JUMP_ATTACK:
            WritePokemonRecord_inline(recordIndex)->mUnk_08 = pokemon->mTargetPosition.mX >> 0xc;
            WritePokemonRecord_inline(recordIndex)->mUnk_0a = pokemon->mTargetPosition.mY >> 0xc;
            break;
        case POKEMON_SEND_FACE:
            WritePokemonRecord_inline(recordIndex)->mUnk_0c = pokemon->mFacingAngle;
            break;
    }
}

void CCommuPokemonManage::ReadPokemonRecord(CCommuDataManager *commuData, CFieldWildPokemon *pokemon, s32 recordIndex) {
    if (pokemon == NULL) {
        return;
    }

    enum Unkov002_0210c978E slot = (enum Unkov002_0210c978E)(recordIndex % 3);
    struct CommuAreaPokemon *record = &gCommuData.mAreaPokemonGroups[recordIndex / 3].mPokemon[slot];

    pokemon->SetActKind(record->mUnk_02);

    s32 action = record->mUnk_03;

    pokemon->mRunawayPointIndex = -1;
    switch (action & POKEMON_SEND_MASK) {
        case POKEMON_SEND_WAIT:
            pokemon->StartWait(record->mUnk_0c);
            break;
        case POKEMON_SEND_TIMED_MOVE: {
            struct Vec2 timedGoal;

            pokemon->SetAnim(2, 0);
            pokemon->SetFacingAngle(record->mUnk_0c);

            s32 timedGoalY = record->mUnk_0a << 12;

            timedGoal.mX = record->mUnk_08 << 12;
            timedGoal.mY = timedGoalY;
            pokemon->mMover.StartMoveByFrames(&timedGoal, 180);
            pokemon->mMoveCommand = 2;
            pokemon->StartAction(POKEMON_ACTION_MOVE);
            break;
        }
        case POKEMON_SEND_STOP:
            pokemon->StartWait(0);
            pokemon->MoveToPoint(pokemon->GetPosition());
            if (pokemon->mUnk_1d8.mKind != 4) {
                pokemon->mUnk_1d8.Show(4);
            }
            break;
        case POKEMON_SEND_MOVE_TO_POINT: {
            struct Vec2 moveGoal;
            s32 moveGoalY = record->mUnk_0a << 12;

            moveGoal.mX = record->mUnk_08 << 12;
            moveGoal.mY = moveGoalY;
            pokemon->StartMoveToPointAtSpeed(&moveGoal, record->mUnk_0c);
            break;
        }
        case POKEMON_SEND_AIM:
            if (!(action & POKEMON_SEND_NEW)) {
                return;
            }
            pokemon->StartAim(record->mUnk_0c);
            break;
        case POKEMON_SEND_CHARGE: {
            if (!(action & POKEMON_SEND_NEW)) {
                return;
            }
            struct Vec2 chargeGoal;
            s32 chargeGoalY = record->mUnk_0a << 12;

            chargeGoal.mX = record->mUnk_08 << 12;
            chargeGoal.mY = chargeGoalY;
            pokemon->StartChargeToPoint(&chargeGoal);
            break;
        }
        case POKEMON_SEND_JUMP_TO_PLAYER:
            if (!(action & POKEMON_SEND_NEW)) {
                return;
            }
            pokemon->StartJumpToPlayer(record->mUnk_0c);
            break;
        case POKEMON_SEND_JUMP_ATTACK: {
            if (!(action & POKEMON_SEND_NEW)) {
                return;
            }
            struct Vec2 jumpGoal;
            s32 jumpGoalY = record->mUnk_0a << 12;

            jumpGoal.mX = record->mUnk_08 << 12;
            jumpGoal.mY = jumpGoalY;
            pokemon->StartJumpAttackAtPoint(&jumpGoal);
            break;
        }
        case POKEMON_SEND_ANGLE_ANIM_AT_PLAYER:
            if (!(action & POKEMON_SEND_NEW)) {
                return;
            }
            pokemon->StartAngleAnimAtPlayer(record->mUnk_0c);
            break;
        case POKEMON_SEND_SKILL_AT_POINT: {
            if (!(action & POKEMON_SEND_NEW)) {
                return;
            }
            struct Vec2 skillGoal;
            s32 skillGoalY = record->mUnk_0a << 12;

            skillGoal.mX = record->mUnk_08 << 12;
            skillGoal.mY = skillGoalY;
            pokemon->StartSkillAtPoint(&skillGoal);
            break;
        }
        case POKEMON_SEND_ANGLE_ANIM:
            if (!(action & POKEMON_SEND_NEW)) {
                return;
            }
            pokemon->StartAngleAnim(record->mUnk_0c);
            break;
        case POKEMON_SEND_SKILL_AT_ANGLE:
            if (!(action & POKEMON_SEND_NEW)) {
                return;
            }
            pokemon->StartSkillAtAngle(record->mUnk_0c);
            break;
        case POKEMON_SEND_FACE:
            if (!(action & POKEMON_SEND_NEW)) {
                return;
            }
            pokemon->StartWaitFacing(record->mUnk_0c);
            break;
        case POKEMON_SEND_RUNAWAY:
            pokemon->StartAction(POKEMON_ACTION_RUNAWAY);
            break;
        case POKEMON_SEND_FLEE_WATCH:
            if (!(action & POKEMON_SEND_NEW)) {
                return;
            }
            pokemon->StartAction(POKEMON_ACTION_FLEE_WATCH);
            pokemon->mTargetPlayerIndex = record->mUnk_0c;
            break;
    }
}

void CCommuPokemonManage::CallActScriptWrapper(s32 elapsedFrames, CFieldWildPokemon *pokemon) {
    pokemon->CallActScript();
}

CCommuPokemonManage gCommuPokemonManage;
