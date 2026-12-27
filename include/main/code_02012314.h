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
struct Unk02012764Z;
class CFieldPartyNpc;
class CSkyEnvEffectManage;

struct Unk02012764Z **func_02012764(struct Unk02012764Z **a0);
s32 FindActorIndex(CActorManage *manager, CActorEffect *actor);
BOOL IsActorDataUsed(CActorManage *manager, void *data);
