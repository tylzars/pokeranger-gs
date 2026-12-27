#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_0210bb3c_ov002.h"

struct ActorData;
Unk0203f4a8;
class CCommuDataManager;
class CCommuWaitingRoomContext;

class CCommuWaitingRoomContext : public CCommuContext {
public:
    CCommuWaitingRoomContext() {
        mUnk_57a8 = 0;
        mUnk_57b4 = 0;
    }
    s32 func_ov002_02115438(s32 a1);
    void func_ov002_021157f8();
    s32 func_ov002_02115970();
    virtual ~CCommuWaitingRoomContext();
    virtual void InitField(Unk0203f4a8 *a1);
    virtual void ReleaseField();
    virtual void UpdateField(s32 a1, CCommuDataManager *a2);
    virtual void DrawField();
    virtual void SetupMap(Unk0203f4a8 *a1);
    virtual void UpdateFieldBeforeVBlank();
    virtual void InitPlayerPartner(s32 a1, s32 a2);
    virtual void WritePlayerState(CCommuDataManager *a1, s32 a2);
    struct ActorData *func_ov002_02115308(s32 a1, s32 a2, s32 a3);

    /* 56b8 */ CActorDataManage mUnk_56b8[4];
    /* 5798 */ struct ActorData *mUnk_5798[4];
    /* 57a8 */ s32 mUnk_57a8;
    /* 57ac */ struct ActorData *mUnk_57ac;
    /* 57b0 */ struct ActorData *mUnk_57b0;
    /* 57b4 */ u8 mUnk_57b4;
    /* 57b5 */ u8 mUnk_57b5;
    /* 57b6 */ u8 pad_57b6[0x2];
    /* 57b8 */ s32 mUnk_57b8[4];
    /* 57c8 */ s32 mUnk_57c8;
    /* 57cc */ u8 mUnk_57cc[4][6];
};
