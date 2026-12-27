#pragma once

#include "unk_plain_types.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020f6224_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"

class CFieldUpperNormal;

struct Vec2;
class CFieldPartyNpc;
class CFieldActor;
struct CFieldActorManage;
class CFieldUpper;
struct FieldCamera;
// CFieldAuthoringEventState::mState
#define AUTHORING_STATE_RESET_CAMERA 0
#define AUTHORING_STATE_WAIT_CAMERA 1
#define AUTHORING_STATE_RESET_PLAYER 2
#define AUTHORING_STATE_START_SCRIPT 3
#define AUTHORING_STATE_LOAD_ACTORS 4
#define AUTHORING_STATE_WAIT_LOAD 5
#define AUTHORING_STATE_WAIT_FADE_IN 6
#define AUTHORING_STATE_RUN_SCRIPT 7
#define AUTHORING_STATE_WAIT_FADE_OUT 8
#define AUTHORING_STATE_WAIT_RESTORE_FADE 9
#define AUTHORING_STATE_WAIT_UPPER 10
#define AUTHORING_STATE_END 11
#define AUTHORING_STATE_TO_CAPTURE 12

class CFieldAuthoringEventState : public CFieldState {
public:
    ~CFieldAuthoringEventState() {}
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
    BOOL IsLoadPending();
    void RequestToCapture();
    void RequestScriptFunction(char *functionName);
    void RequestEventActor(s32 slot, s32 fileId, s32 kindMask);
    void RequestPartyNpc(s32 objectId, s32 partyNpcId, s8 *name);
    void RequestPartyPokemon(u32 objectId, s32 pokemonId);

    /* 004 */ struct ActorDataAsyncLoad mActorDataLoader;
    /* 048 */ s32 mEventActorFileIds[16];
    /* 088 */ s32 mEventActorKindMasks[16];
    /* 0c8 */ u8 pad_c8[0x4];
    /* 0cc */ s32 mState;
    /* 0d0 */ s32 mPartyNpcIds[2];
    /* 0d8 */ s8 mPartyNpcNames[2][0x20];
    /* 118 */ s32 mPartyNpcObjectIds[2];
    /* 120 */ s32 mPartyPokemonIds[10];
    /* 148 */ s32 mPartyObjectIds[10];
// Request being loaded: bits 12-15 are 1 party npc, 2 party pokemon, 0 event actor; bits 0-3 its index.
    /* 170 */ s32 mLoadingRequest;
    /* 174 */ BOOL mUsesFade;
// set, never read
    /* 178 */ BOOL mHasAddedPartyMember;
    /* 17c */ class ScriptRunner mScriptRunner;
    /* 1a0 */ u8 mScriptStack[0x200];
    union {
        /* 3a0 */ s32 mHiddenFlags;
        struct {
            u32 mIsPartyHidden : 1;
            u32 mIsPartnerHidden : 1;
            u32 mIsPartyNpcHidden : 1;
        };
    };
};

extern struct Vec2 gUnusedActorLoadCount;
extern class CFieldUpper gFieldUpper;
