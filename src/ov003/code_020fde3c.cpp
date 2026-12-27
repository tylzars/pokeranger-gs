#include "ov003/code_020e9ebc.h"
#include "unk_plain_types.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020fde3c.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e062c.h"
#include "unk_virtuals.h"
#include "ov003/code_020eb170.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020fd768.h"
#include "ov003/code_021198c8.h"

ScriptSyscallFunc data_ov003_0211c608[2] = {
    (ScriptSyscallFunc) func_ov003_020fd768,
    (ScriptSyscallFunc) func_ov003_020fde3c,
};

ScriptSyscallFunc data_ov003_0211c610[27] = {
    (ScriptSyscallFunc) func_ov003_020fe01c,
    (ScriptSyscallFunc) func_ov003_020fe038,
    (ScriptSyscallFunc) func_ov003_020fe064,
    (ScriptSyscallFunc) func_ov003_020fe094,
    (ScriptSyscallFunc) func_ov003_020fe0c4,
    (ScriptSyscallFunc) func_ov003_020fe0e8,
    (ScriptSyscallFunc) func_ov003_020fe188,
    (ScriptSyscallFunc) func_ov003_020fe1a4,
    (ScriptSyscallFunc) func_ov003_020fe1c0,
    (ScriptSyscallFunc) func_ov003_020fe1dc,
    (ScriptSyscallFunc) func_ov003_020fe1f8,
    (ScriptSyscallFunc) func_ov003_020fe224,
    (ScriptSyscallFunc) func_ov003_020fe250,
    (ScriptSyscallFunc) func_ov003_020fe268,
    (ScriptSyscallFunc) func_ov003_020fe288,
    (ScriptSyscallFunc) func_ov003_020fe2a4,
    (ScriptSyscallFunc) func_ov003_020fe2b8,
    (ScriptSyscallFunc) func_ov003_020fe310,
    (ScriptSyscallFunc) func_ov003_020fe354,
    (ScriptSyscallFunc) func_ov003_020fe370,
    (ScriptSyscallFunc) func_ov003_020fe3bc,
    (ScriptSyscallFunc) func_ov003_020fe3d8,
    (ScriptSyscallFunc) func_ov003_020fe3f4,
    (ScriptSyscallFunc) func_ov003_020fe410,
    (ScriptSyscallFunc) func_ov003_020fe42c,
    (ScriptSyscallFunc) func_ov003_020fe48c,
    NULL,
};

s32 func_ov003_020fde3c(UnkS32x3 *a0) {
    s32 v10;
    s32 v1;
    Unkov003_020e45d8 *v2;
    CCapturePlayer *v3;
    struct Unkov003_020ea56cV *v4;
    CActor *v5;

    v1 = a0->mUnk_00;
    v2 = gCapturePlayerManage;
    switch (v1) {
        case 0:
            return func_ov003_020e4d80(v2->mUnk_00);
        case 1:
            return (s32) v2->mUnk_00[a0->mUnk_04];
        case 2:
            return v2->func_ov003_020e4db0();
        case 8:
            return v2->func_ov003_020e4e3c();
    }
    v3 = v2->mUnk_00[a0->mUnk_04];
    switch (v1) {
        case 3:
            return v3->mKind != 0;
        case 4:
            return v3->mTouchPos.mX;
        case 5:
            return v3->mTouchPos.mY;
        case 6:
            return v3->GetGaugeValue();
        case 7:
            return v3->mComboCount;
        case 0xc:
            return v3->mMaxChargeLevel;
        case 9:
            if (!v3->GetActiveAssist()) {
                return -0xff;
            }
            v4 = v3->GetActiveAssist();
            if (v4->mUnk_28 == 0) {
                v5 = &v4->mUnk_f8;
            } else {
                v5 = v4->mUnk_2dc;
                if (!v5) {
                    v5 = &v4->mUnk_f8;
                }
            }
            return v5->GetPosition()->mX >> 0xc;
        case 0xa:
            if (!v3->GetActiveAssist()) {
                return -0xff;
            }
            v4 = v3->GetActiveAssist();
            if (v4->mUnk_28 == 0) {
                v5 = &v4->mUnk_f8;
            } else {
                v5 = v4->mUnk_2dc;
                if (!v5) {
                    v5 = &v4->mUnk_f8;
                }
            }
            return v5->GetPosition()->mY >> 0xc;
        case 0xb:
            v10 = a0->mUnk_08;
            if (!v3->GetActiveAssist()) {
                return -0xff;
            }
            return v3->GetActiveAssist()->func_ov003_020eb7a8(v10);
    }
    return 0;
}

s32 func_ov003_020fe01c(void) {
    gCurrentCaptureContext->StartScriptedMode();
    return 0;
}

s32 func_ov003_020fe038(void) {
    gCurrentCaptureContext->StartScriptedMode();
    gCaptureData.mPlayers[0].mUnk_19 = 1;
    return 0;
}

s32 func_ov003_020fe064(s32 *a0) {
    class CCaptureContext *v1;

    v1 = (gCurrentCaptureContext);
    v1->mScriptedPartyIds[v1->mScriptedPartyCount] = *a0;
    v1->mScriptedPartyCount = v1->mScriptedPartyCount + 1;
    return 0;
}

s32 func_ov003_020fe094(s32 *a0) {
    gCaptureData.AddPokemon((u16) *a0, 0, 0, 0);
    return 0;
}

s32 func_ov003_020fe0c4(s32 *a0) {
    func_ov003_020f14dc((u16) *a0, &gCaptureActorDataManage);
    return 0;
}
