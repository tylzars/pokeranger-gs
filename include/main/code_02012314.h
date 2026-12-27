#pragma once

#include "main/code_02011948.h"
#include "main/code_02010000.h"
#include "main/code_02012764.h"
#include "types.h"

#include "main/code_02012764.h"

class CActorEffect;
class CActor;

class CActorManage;
// Walks the filled slots of a CActorManage.
struct ActorIterator {
    struct ActorIterator *Init(CActorManage *manager);
    CActor *Next();
    BOOL IsValid() {
        return mIndex >= 0;
    }

    /* 00 */ CActorManage *mManager;
    /* 04 */ s32 mIndex;
};
struct Unk01ff8050B;
class CFieldPartyNpc;
class CSkyEnvEffectManage;

s32 FindActorIndex(CActorManage *manager, CActorEffect *actor);
BOOL IsActorDataUsed(CActorManage *manager, void *data);
