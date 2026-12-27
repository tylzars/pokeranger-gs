#include "unk_plain_types.h"
#include "ov002/code_0211ccb8.h"
#include "ov002/code_020ed988.h"
#include "main/code_02096684.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205dd9c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e6f90.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_02119a50.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_0211bfe4.h"
#include "ov002/code_0211d97c.h"
#include "main/scene_ids.h"

ScriptSyscallFunc data_ov002_02125d3c[78] = {
    (ScriptSyscallFunc) RunScriptFunctionSyscall, (ScriptSyscallFunc) RunScriptFunctionNoFadeSyscall,
    (ScriptSyscallFunc) func_ov002_0211ccb8,      (ScriptSyscallFunc) func_ov002_0211cd10,
    (ScriptSyscallFunc) func_ov002_0211cd68,      (ScriptSyscallFunc) func_ov002_0211cd88,
    (ScriptSyscallFunc) func_ov002_0211cdd4,      (ScriptSyscallFunc) func_ov002_0211cec8,
    (ScriptSyscallFunc) func_ov002_0211cef8,      (ScriptSyscallFunc) func_ov002_0211cf28,
    (ScriptSyscallFunc) func_ov002_0211cfa0,      (ScriptSyscallFunc) func_ov002_0211cfd0,
    (ScriptSyscallFunc) func_ov002_0211d000,      (ScriptSyscallFunc) func_ov002_0211cf4c,
    (ScriptSyscallFunc) func_ov002_0211cf74,      (ScriptSyscallFunc) func_ov002_0211ce44,
    (ScriptSyscallFunc) func_ov002_0211d024,      (ScriptSyscallFunc) func_ov002_0211d054,
    (ScriptSyscallFunc) func_ov002_0211d084,      (ScriptSyscallFunc) func_ov002_0211d118,
    (ScriptSyscallFunc) func_ov002_0211d158,      (ScriptSyscallFunc) func_ov002_0211d190,
    (ScriptSyscallFunc) func_ov002_0211d1d4,      (ScriptSyscallFunc) func_ov002_0211d1f4,
    (ScriptSyscallFunc) func_ov002_0211d20c,      (ScriptSyscallFunc) func_ov002_0211d228,
    (ScriptSyscallFunc) func_ov002_0211d244,      (ScriptSyscallFunc) func_ov002_0211d270,
    (ScriptSyscallFunc) func_ov002_0211d2b0,      (ScriptSyscallFunc) func_ov002_0211d2e8,
    (ScriptSyscallFunc) func_ov002_0211d310,      (ScriptSyscallFunc) func_ov002_0211d338,
    (ScriptSyscallFunc) func_ov002_0211d34c,      (ScriptSyscallFunc) func_ov002_0211d3ac,
    (ScriptSyscallFunc) func_ov002_0211d3dc,      (ScriptSyscallFunc) func_ov002_0211d3fc,
    (ScriptSyscallFunc) func_ov002_0211d434,      (ScriptSyscallFunc) func_ov002_0211d454,
    (ScriptSyscallFunc) func_ov002_0211d488,      (ScriptSyscallFunc) func_ov002_0211d4bc,
    (ScriptSyscallFunc) func_ov002_0211d4f0,      (ScriptSyscallFunc) func_ov002_0211d514,
    (ScriptSyscallFunc) func_ov002_0211d538,      (ScriptSyscallFunc) func_ov002_0211d560,
    (ScriptSyscallFunc) func_ov002_0211d584,      (ScriptSyscallFunc) func_ov002_0211d5a8,
    (ScriptSyscallFunc) func_ov002_0211d5f0,      (ScriptSyscallFunc) func_ov002_0211d614,
    (ScriptSyscallFunc) func_ov002_0211d62c,      (ScriptSyscallFunc) func_ov002_0211d654,
    (ScriptSyscallFunc) func_ov002_0211d684,      (ScriptSyscallFunc) func_ov002_0211d6ac,
    (ScriptSyscallFunc) func_ov002_0211d6c8,      (ScriptSyscallFunc) func_ov002_0211d6e0,
    (ScriptSyscallFunc) func_ov002_0211d74c,      (ScriptSyscallFunc) func_ov002_0211d764,
    (ScriptSyscallFunc) func_ov002_0211d77c,      (ScriptSyscallFunc) func_ov002_0211d7d8,
    (ScriptSyscallFunc) func_ov002_0211d7f8,      (ScriptSyscallFunc) func_ov002_0211d818,
    (ScriptSyscallFunc) func_ov002_0211d838,      (ScriptSyscallFunc) func_ov002_0211d854,
    (ScriptSyscallFunc) func_ov002_0211d86c,      (ScriptSyscallFunc) func_ov002_0211d884,
    (ScriptSyscallFunc) func_ov002_0211d89c,      (ScriptSyscallFunc) func_ov002_0211d8b8,
    (ScriptSyscallFunc) func_ov002_0211d8d4,      (ScriptSyscallFunc) func_ov002_0211d8e8,
    (ScriptSyscallFunc) func_ov002_0211d904,      (ScriptSyscallFunc) func_ov002_0211d91c,
    (ScriptSyscallFunc) func_ov002_0211d95c,      (ScriptSyscallFunc) func_ov002_0211d97c,
    (ScriptSyscallFunc) func_ov002_0211d9a4,      (ScriptSyscallFunc) func_ov002_0211d9c4,
    (ScriptSyscallFunc) func_ov002_0211d9ec,      (ScriptSyscallFunc) func_ov002_0211da10,
    (ScriptSyscallFunc) func_ov002_0211da38,      (ScriptSyscallFunc) func_ov002_0211da58,
};

s32 func_ov002_0211ccb8(struct Unkov002_0211ccb8 *a0) {
    CFieldContext *v1;
    const char *v2;

    v1 = gFieldContext;
    v2 = a0->mUnk_00;
    if (v1 != 0) {
        v1->SetScriptFunction(v2, 1, 0);
        v1->mNextStateId = 7;
        v1->mNextStateArg = 0;
        v1->mScriptArg = a0->mUnk_04;
    }
    return 0;
}

s32 func_ov002_0211cd10(struct Unkov002_0211ccb8 *a0) {
    CFieldContext *v1;
    const char *v2;

    v1 = gFieldContext;
    v2 = a0->mUnk_00;
    if (v1 != 0) {
        v1->SetScriptFunction(v2, 0, 0);
        v1->mNextStateId = 7;
        v1->mNextStateArg = 0;
        v1->mScriptArg = a0->mUnk_04;
    }
    return 0;
}

s32 func_ov002_0211cd68(void) {
    CFieldContext *v1;

    v1 = gFieldContext;
    return v1 != 0 ? v1->mScriptArg : 0;
}

s32 func_ov002_0211cd88(struct Vec2 *a0) {
    s32 v1;
    s32 v2;
    CFieldContext *v3;

    v1 = a0->mX;
    v2 = a0->mY;
    v3 = gFieldContext;
    if (v3) {
        v3->mJumpMapId = v1;
        v3->mJumpStartPoint = v2;
        v3->mJumpX = 0;
        v3->mJumpY = 0;
        v3->mNextStateId = 4;
        v3->mNextStateArg = 0;
    }
    return 0;
}

s32 func_ov002_0211cdd4(struct UnkS32x3 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldContext *v4;
    s32 v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = gFieldContext;
    if (v4) {
        v5 = v4->GetPlayer(-1)->mFacingAngle;
        v4->mJumpMapId = v1;
        v4->mJumpStartPoint = -1;
        v4->mJumpX = v2;
        v4->mJumpY = v3;
        v4->mJumpFacingAngle = v5;
        v4->mNextStateId = 4;
        v4->mNextStateArg = 0;
    }
    return 0;
}

s32 func_ov002_0211ce44(void) {
    s32 v2;
    s32 v3;
    s32 v4;

    CFieldContext *v1 = gFieldContext;
    if (v1) {
        v2 = v1->GetPlayer(-1)->mFacingAngle;
        v3 = v1->GetReturnPointY();
        v4 = v1->GetReturnPointX();
        v1->mJumpMapId = v1->mMapId;
        v1->mJumpStartPoint = -1;
        v1->mJumpX = v4;
        v1->mJumpY = v3;
        v1->mJumpFacingAngle = v2;
        v1->mNextStateId = 4;
        v1->mNextStateArg = 0x28;
    }
    return 0;
}

s32 func_ov002_0211cec8(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldContext *v4;

    v1 = a0[0];
    v2 = a0[1];
    v3 = a0[2];
    v4 = gFieldContext;
    if (v4 != 0) {
        v4->SetRide0JumpPoint(v1, v2, v3, 0);
    }
    return 0;
}

s32 func_ov002_0211cef8(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldContext *v4;

    v1 = a0[0];
    v2 = a0[1];
    v3 = a0[2];
    v4 = gFieldContext;
    if (v4 != 0) {
        v4->SetRide0JumpPoint(v1, v2, v3, 1);
    }
    return 0;
}

s32 func_ov002_0211cf28(void) {
    CFieldContext *v1;

    v1 = gFieldContext;
    if (v1 != 0) {
        v1->ClearRide0JumpPoints();
    }
    return 0;
}

s32 func_ov002_0211cf4c(s32 *a0) {
    s32 v1;
    s32 v2;
    CFieldContext *v3;

    v1 = a0[0];
    v2 = a0[1];
    v3 = gFieldContext;
    if (v3 != 0) {
        v3->SetReturnPoint(v1, v2);
    }
    return 0;
}

s32 func_ov002_0211cf74(void) {
    CFieldContext *v1;

    v1 = gFieldContext;
    if (v1 != 0) {
        v1->SetReturnPoint(-1, -1);
    }
    return 0;
}

s32 func_ov002_0211cfa0(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldContext *v4;

    v1 = a0[0];
    v2 = a0[1];
    v3 = a0[2];
    v4 = gFieldContext;
    if (v4 != 0) {
        v4->SetRide2JumpPoint(v1, v2, v3, 0);
    }
    return 0;
}

s32 func_ov002_0211cfd0(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldContext *v4;

    v1 = a0[0];
    v2 = a0[1];
    v3 = a0[2];
    v4 = gFieldContext;
    if (v4 != 0) {
        v4->SetRide2JumpPoint(v1, v2, v3, 1);
    }
    return 0;
}

s32 func_ov002_0211d000(void) {
    CFieldContext *v1;

    v1 = gFieldContext;
    if (v1 != 0) {
        v1->ClearRide2JumpPoints();
    }
    return 0;
}

s32 func_ov002_0211d024(s32 *a0) {
    CFieldContext *v1;

    v1 = gFieldContext;
    if (v1 != 0) {
        v1->mNextStateId = a0[0];
        v1->mNextStateArg = 0;
    }
    return 0;
}

s32 func_ov002_0211d054(s32 *a0) {
    CFieldContext *v1;
    s32 v2;

    v1 = gFieldContext;
    if (v1) {
        v2 = *a0;
        if (v1->mNextSceneId < 0) {
            v1->mNextSceneId = v2;
        }
    }
    return 0;
}

s32 func_ov002_0211d084(struct Vec2 *a0) {
    s32 state = a0->mY;
    SaveBlock *slot = gSaveData.GetSaveValue_inline();
    u8 bit = slot->mPlayerSex;
    s32 id = a0->mX;
    s32 value = state + bit * 2;
    if (state == 0) {
        slot->mRideScore = 0;
    }
    state = value;
    data_020bd508.mUnk_00 = id;
    data_020bd508.mUnk_02 = state;
    data_020bd508.mUnk_04 = 0x80;
    data_020bd508.mUnk_08 = 0x60;
    data_020bd508.mUnk_0c = 1;
    CFieldContext *ctx = gFieldContext;
    if (ctx) {
        ctx->mNextStateId = 0xf;
        ctx->mNextStateArg = 0;
    }
    return 0;
}

s32 func_ov002_0211d118(s32 *a0) {
    CFieldContext *v1;

    v1 = gFieldContext;
    data_020bd504.mUnk_00 = *a0;
    if (v1) {
        if (v1->mNextSceneId < 0) {
            v1->mNextSceneId = SCENE_ID_WATER;
        }
    }
    return 0;
}

s32 func_ov002_0211d158(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;
    struct Unkov026_020df464 *v3;
    s32 v4;

    v1 = gSaveData.mBlock;
    v2 = gSaveData.mWordOffset;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] | 0x2000;
    v3 = gSaveData.mBlock;
    v4 = gSaveData.mWordOffset;
    v3->mUnk_00[v4] = v3->mUnk_00[v4] | 0x4000;
    return 0;
}

s32 func_ov002_0211d190(void) {
    Unkov026_020df464 *v1;
    s32 v2;
    Unkov026_020df464 *v4;
    s32 v5 __attribute__((aligned(4)));

    v1 = gSaveData.mBlock;
    v2 = gSaveData.mWordOffset;
    if ((u32) (v1->mUnk_00[v2] << 0x11) >> 0x1f == 0) {
        v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x2000;
    }
    v4 = gSaveData.mBlock;
    v5 = gSaveData.mWordOffset;
    v4->mUnk_00[v5] = v4->mUnk_00[v5] | 0x4000;
    return 0;
}

s32 func_ov002_0211d1d4(void) {
    return gSaveData.GetSaveValue_inline()->mUnk_00_13;
}

s32 func_ov002_0211d1f4(void) {
    gSaveData.ClearScriptTimer();
    return 0;
}

s32 func_ov002_0211d20c(s32 *a0) {
    gSaveData.StartScriptCountdown(*a0);
    return 0;
}

s32 func_ov002_0211d228(s32 *a0) {
    gSaveData.StartScriptCountUp(*a0);
    return 0;
}

s32 func_ov002_0211d244(void) {
    s32 v1;

    v1 = gSaveData.GetScriptTimerStatus();
    switch (v1) {
        case SCRIPT_TIMER_COUNTING_DOWN:
        case SCRIPT_TIMER_COUNTING_UP:
            return 0;
    }
    return 1;
}

s32 func_ov002_0211d270(struct Vec2 *a0) {
    s32 v1;

    v1 = a0->mY;
    gSaveData.GetSaveValue_inline()->mPushAngle = a0->mX;
    gSaveData.GetSaveValue_inline()->mPushSpeed = v1;
    return 0;
}

s32 func_ov002_0211d2b0(void) {
    gSaveData.GetSaveValue_inline()->mPushAngle = 0;
    gSaveData.GetSaveValue_inline()->mPushSpeed = 0;
    return 0;
}

s32 func_ov002_0211d2e8(s32 *a0) {
    gSaveData.GetSaveValue_inline()->mFloorPushSpeed = *a0;
    return 0;
}

s32 func_ov002_0211d310(s32 *a0) {
    gSaveData.GetSaveValue_inline()->mFloorCarrySpeed = *a0;
    return 0;
}

s32 func_ov002_0211d338(void) {
    return data_020bd508.mUnk_02 & 1;
}

static inline s32 twice(u8 v) {
    return v << 1;
}
s32 func_ov002_0211d34c(s32 *a0) {
    s32 b = gSaveData.GetSaveValue_inline2();
    s32 v = (b << 1) + *a0;
    s32 a = data_020bd508.mUnk_00;
    s32 b1 = data_020bd508.mUnk_04;
    s32 c = data_020bd508.mUnk_08;
    s32 d1 = data_020bd508.mUnk_0c;
    data_020bd508.func_ov024_020d077c_inline(a, v, b1, c, d1);
    return 0;
}

s32 func_ov002_0211d3ac(s32 *a0) {
    CFieldTargetObject *v1;

    v1 = gFieldTargetObjectManage.FindActor(*a0);
    if (!v1) {
        return 0;
    }
    return v1->GetCommuState();
}

s32 func_ov002_0211d3dc(void) {
    return gSaveData.GetSaveValue_inline()->mMapFrames;
}

s32 func_ov002_0211d3fc(s32 *a0) {
    s32 v1;

    v1 = *a0;
    gEnvEffectManage.StartEffect(0x37, -1);
    gEnvEffectManage.SetEffectAngleY(0x37, v1, -1);
    return 0;
}

s32 func_ov002_0211d434(void) {
    gEnvEffectManage.StopEffect(0x37, -1);
    return 0;
}

s32 func_ov002_0211d454(s32 *a0) {
    CFieldTargetObject *v1;

    v1 = gFieldTargetObjectManage.FindActor(*a0);
    if (!v1) {
        return 0;
    }
    return v1->TurnOn(-1);
}

s32 func_ov002_0211d488(s32 *a0) {
    CFieldTargetObject *v1;

    v1 = gFieldTargetObjectManage.FindActor(*a0);
    if (!v1) {
        return 0;
    }
    return v1->TurnOff(-1);
}

s32 func_ov002_0211d4bc(s32 *a0) {
    CFieldTargetObject *v1;

    v1 = gFieldTargetObjectManage.FindActor(*a0);
    if (!v1) {
        return 0;
    }
    return v1->ResetState(-1);
}

s32 func_ov002_0211d4f0(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = gSaveData.mBlock;
    v2 = gSaveData.mWordOffset;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] | 0x20;
    return 0;
}

s32 func_ov002_0211d514(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = gSaveData.mBlock;
    v2 = gSaveData.mWordOffset;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x20;
    return 0;
}

s32 func_ov002_0211d538(void) {
    return gSaveData.GetSaveValue_inline()->mIsLeftButtonLocked == 0;
}

s32 func_ov002_0211d560(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = gSaveData.mBlock;
    v2 = gSaveData.mWordOffset;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] | 0x10;
    return 0;
}

s32 func_ov002_0211d584(void) {
    struct Unkov026_020df464 *v1;
    s32 v2;

    v1 = gSaveData.mBlock;
    v2 = gSaveData.mWordOffset;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x10;
    return 0;
}

s32 func_ov002_0211d5a8(void) {
    if (gSaveData.GetSaveValue_inline()->mUnk_00_4 == 0 && gFieldContext->mMapKind == 0) {
        return 1;
    }
    return 0;
}

s32 func_ov002_0211d5f0(void) {
    CFieldContext *v1;

    v1 = gFieldContext;
    v1->mNextStateId = 3;
    v1->mNextStateArg = 0;
    return 0;
}

s32 func_ov002_0211d614(void) {
    gSaveData.ClearPokePortIds();
    return 0;
}

s32 func_ov002_0211d62c(s32 *a0) {
    s32 v1;
    CFieldContext *v2;

    v1 = *a0;
    v2 = gFieldContext;
    if (v2->mNextSceneId < 0) {
        v2->mNextSceneId = v1;
    }
    return 0;
}

s32 func_ov002_0211d654(s32 *a0) {
    s32 v1;

    v1 = *a0;
    CTutorialManage *p = &gTutorialManage;
    p->Setup();
    gTutorialManage.LoadScript(v1);
    return 0;
}

s32 func_ov002_0211d684(void) {
    CBinaryFileLoadManage *v1;

    v1 = gBinaryFileLoadManage;
    return v1->mQueueReadIndex != v1->mQueueWriteIndex;
}

s32 func_ov002_0211d6ac(struct Unkov002_0211ccb8 *a0) {
    gTutorialManage.StartScriptFunction(a0->mUnk_00);
    return 0;
}

s32 func_ov002_0211d6c8(void) {
    gTutorialManage.ReleaseTutorial();
    return 0;
}

u32 func_ov002_0211d6e0(struct Vec2 *a0) {
    struct Vec2 b8;
    struct Vec2 b0;
    s32 x = a0->mX;
    s32 y = a0->mY;
    s16 v1;
    s16 v2;

    b8.mX = x << 0xc;
    b8.mY = y << 0xc;
    WorldToScreen(&gFieldContext->mCamera.mCamera.mPos, &b8, &b0);
    v2 = b0.mY >> 0xc;
    v1 = b0.mX >> 0xc;
    return (u16) v1 | ((u16) v2 << 0x10);
}

s32 func_ov002_0211d74c(void) {
    return gFieldContext->mStateId;
}

s32 func_ov002_0211d764(void) {
    return gFieldContext->mEffectManage.mRideObjectId;
}

s32 func_ov002_0211d77c(struct UnkS32x3 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    gSaveData.GetSaveValue_inline()->mUnk_1afc = a0->mUnk_00;
    gSaveData.GetSaveValue_inline()->mUnk_1b00 = v1;
    gSaveData.GetSaveValue_inline()->mUnk_1b02 = v2;
    return 0;
}

s32 func_ov002_0211d7d8(void) {
    return gSaveData.GetSaveValue_inline()->mUnk_1afc;
}

s32 func_ov002_0211d7f8(void) {
    return gSaveData.mBlock->mUnk_1b00[gSaveData.mWordOffset].mUnk_00;
}

s32 func_ov002_0211d818(void) {
    return (s16) gSaveData.GetSaveValue_inline()->mUnk_1b02;
}

s32 func_ov002_0211d838(void) {
    return gSaveData.GetSaveValue_inline()->mMapId;
}

void func_ov002_0211d854(s32 *a0) {
    gSaveData.GetMultiQuestState(*a0);
}

void func_ov002_0211d86c(s32 *a0) {
    gSaveData.func_0205e2c0(*a0);
}

void func_ov002_0211d884(s32 *a0) {
    gSaveData.func_0205e234(*a0);
}

s32 func_ov002_0211d89c(struct Vec2 *a0) {
    gSaveData.func_0205e1d8(a0->mX, a0->mY);
    return 0;
}

s32 func_ov002_0211d8b8(struct Vec2 *a0) {
    gSaveData.func_0205e264(a0->mX, a0->mY);
    return 0;
}

void func_ov002_0211d8d4(void) {
    gSaveData.func_0205e970();
}

s32 func_ov002_0211d8e8(void) {
    gFieldUpper.mIsReturnTimed = 1;
    gFieldUpper.mReturnFrames = 0;
    return 0;
}

s32 func_ov002_0211d904(void) {
    gFieldUpper.mIsReturnTimed = 0;
    gFieldUpper.mReturnFrames = 0;
    return 0;
}

extern s32 gSoloQuestId;

s32 func_ov002_0211d91c(s32 *a0) {
    s32 v1;
    CFieldContext *v2;

    v1 = *a0;
    v2 = gFieldContext;
    if (v2) {
        gSoloQuestId = v1;
        if (v2->mNextSceneId < 0) {
            v2->mNextSceneId = SCENE_ID_COMMU_WIRELESS;
        }
    }
    return 0;
}

s32 func_ov002_0211d95c(void) {
    return gSaveData.GetSaveValue_inline()->mUnk_1dfe;
}
