#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_0210bb3c_ov002.h"

struct ActorData;
FieldMapParams;
class CCommuDataManager;
class CCommuWaitingRoomContext;

// Field context of the wireless waiting room; the player masks have one bit per AID.
class CCommuWaitingRoomContext : public CCommuContext {
public:
    CCommuWaitingRoomContext() {
        mUnk_57a8 = 0;
        mSetUpPlayerMask = 0;
    }
    BOOL TrySetupPlayer(s32 a1);
    void UpdateRoomPlayers();
    s32 CheckPresentPlayers();
    virtual ~CCommuWaitingRoomContext();
    virtual void InitField(FieldMapParams *a1);
    virtual void ReleaseField();
    virtual void UpdateField(s32 a1, CCommuDataManager *a2);
    virtual void DrawField();
    virtual void SetupMap(FieldMapParams *a1);
    virtual void UpdateFieldAfterVBlank();
    virtual void InitPlayerPartner(s32 a1, s32 a2);
    virtual void WritePlayerState(CCommuDataManager *a1, s32 a2);
    struct ActorData *LoadPartnerData(s32 a1, s32 a2, BOOL a3);

    /* 56b8 */ CActorDataManage mPartnerDataManages[4];
    /* 5798 */ struct ActorData *mPartnerData[4];
    /* 57a8 */ s32 mUnk_57a8;
    /* 57ac */ struct ActorData *mSexZeroActorData;
    /* 57b0 */ struct ActorData *mSexOneActorData;
    /* 57b4 */ u8 mSetUpPlayerMask;
    /* 57b5 */ u8 mLoadingPlayerMask;
    /* 57b6 */ u8 pad_57b6[0x2];
    /* 57b8 */ s32 mPartnerFileIds[4];
    /* 57c8 */ BOOL mIsStartAsked;
    /* 57cc */ u8 mMemberMacAddresses[4][6];
};
