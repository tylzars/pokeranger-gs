#pragma once

#include "main/code_02011948.h"
#include "main/code_02010000.h"
#include "main/code_02012764.h"
#include "types.h"

#include "main/code_02012764.h"

class CActor;

class CActorManage;
struct Unk02012f04_2 {
    struct Unk02012f04_2 *func_02012f04(CActorManage *a1);
    CActor *func_02012f54();
    BOOL func_02012f04_inline() {
        return mUnk_04 >= 0;
    }

    /* 00 */ CActorManage *mUnk_00;
    /* 04 */ s32 mUnk_04;
};
struct Unk01ff8050B;
struct Unk02012764Z;
struct Unk02012e2cZ;
class CFieldPartyNpc;
class CSkyEnvEffectManage;

struct Unk02012764Z **func_02012764(struct Unk02012764Z **a0);
s32 func_02012e70(class CActorManage *a0, class CActorEffect *a1);
s32 func_02012eb4(class CActorManage *a0, void *a1);
