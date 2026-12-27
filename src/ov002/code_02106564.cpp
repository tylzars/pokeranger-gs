#include "unk_plain_types.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "unk_virtuals.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_02105db8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_02108724.h"
#include "ov002/code_02109600.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "main/code_02019218.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0201ab68.h"
#include "main/code_02041f14.h"
#include "main/code_02018650.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02009e6c.h"
#include "main/code_02013b3c.h"
#include "main/code_02009000.h"
#include "gx_inlines.h"
#include "main/code_02008470.h"

CFieldUpper::CFieldUpper() {
    mScreen = 0;
    mScreenKind = 0;
    mSwitchState = 0;
    mReturnFrames = 0;
    mUsesFade = TRUE;
    mIsReturnTimed = FALSE;
    mReturnFrames = 0;
}

CFieldUpper::~CFieldUpper() {}

void CFieldUpper::func_v2() {}

void CFieldUpper::func_v9() {
    ReleaseScreen();
    mSwitchState = 0;
}

s32 CFieldUpper::func_v3() {
    return 1;
}

void CFieldUpper::func_v4() {
    func_v9();
}

void CFieldUpper::ReleaseScreen() {
    CUpperScreenBase *v1;
    CUpperScreenBase *v2;

    v1 = mScreen;
    if (!v1) {
        return;
    }
    v1->func_v6();
    v2 = mScreen;
    if (v2) {
        delete v2;
        mScreen = 0;
    }
    mScreen = 0;
    mScreenKind = 0;
}

void CFieldUpper::CreateScreen(s32 a1) {
    ReleaseScreen();
    mScreenKind = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            mScreen = new CFieldUpperNormal;
            break;
        case 2:
            mScreen = new CFieldUpperTarget;
            break;
        case 3:
            mScreen = new CFieldUpperPokemon;
            break;
        case 4:
            mScreen = new CFieldUpperSingle;
            break;
        case 5:
            mScreen = new CFieldUpperLobby;
            break;
    }
}

s32 CFieldUpper::UpdateUpper(s32 a1) {
    s32 v1;
    struct HeapSet *v2;
    s32 v3;
    s32 v4;
    CUpperScreenBase *v5;
    s32 v6;

    v1 = mScreenKind;
    v2 = &gHeaps;
    v3 = v2->mCurrentIndex;
    v4 = mSwitchState;
    v5 = (CUpperScreenBase *) v2->SetCurrent(1);
    if (v4 != 2) {
        v5 = mScreen;
        if (v5) {
            v5->func_v7();
            if (mIsReturnTimed != 0) {
                v6 = mReturnFrames + a1;
                mReturnFrames = v6;
                if (v6 >= 0xb4) {
                    mIsReturnTimed = FALSE;
                    mReturnFrames = 0;
                    if (v1 != 1) {
                        ChangeScreen(1, 0, 1, 0);
                    }
                }
            }
        }
    }
    UpdateScreenSwitch();
    v2->SetCurrent(v3);
    return 1;
}

void CFieldUpper::func_v6() {
    CUpperScreenBase *v1;

    if (mSwitchState == 2 || !((v1 = mScreen))) {
        return;
    }
    v1->func_v8();
}

void CFieldUpper::func_v7() {
    CUpperScreenBase *v1;

    if (mSwitchState == 2 || !((v1 = mScreen))) {
        return;
    }
    v1->func_v9();
}

void CFieldUpper::func_v8() {
    CUpperScreenBase *v1;

    if (mSwitchState == 2 || !((v1 = mScreen))) {
        return;
    }
    v1->func_v10();
}

void CFieldUpper::func_ov002_02106860() {
    CUpperScreenBase *v1;

    if (mScreenKind != 1) {
        return;
    }
    v1 = mScreen;
    if (v1) {
        ((CFieldUpperNormal *) v1)->mUnk_2404 = 1;
    }
}

void CFieldUpper::func_ov002_02106884() {
    CUpperScreenBase *v1;

    if (mScreenKind != 1) {
        return;
    }
    v1 = mScreen;
    if (v1) {
        ((CFieldUpperNormal *) v1)->mUnk_2404 = 0;
    }
}

void CFieldUpper::ChangeScreen(s32 a1, s32 a2, s32 a3, s32 a4) {
    HeapSet *v3;
    s32 v4;
    ScreenFaders *v5;

    mReturnFrames = 0;
    if (a2 != 0) {
        mIsReturnTimed = TRUE;
        mReturnFrames = 0;
    } else {
        mIsReturnTimed = FALSE;
        mReturnFrames = 0;
    }
    if (a3 != 0) {
        mScreenKind = 0;
    } else {
        if (a1 == mNextScreenKind || mSwitchState == 2) {
            return;
        }
    }
    mNextScreenKind = a1;
    if (a4 != 0) {
        v3 = &gHeaps;
        v4 = v3->mCurrentIndex;
        v3->SetCurrent(1);
        LoadNextScreen(1);
        gHeaps.SetCurrent(v4);
        return;
    }
    mSwitchState = 1;
    if (mUsesFade == 0) {
        return;
    }
    v5 = &gScreenFaders;
    if (((v5))->IsFadedOut(1) != 0) {
        return;
    }
    (v5)->StartFadeOut(1, 0xa, 1);
}

s32 CFieldUpper::LoadNextScreen(s32 a1) {
    __typeof__(gScreenFaders) &w = gScreenFaders;
    s32 v1;
    CBinaryFileLoadManage *v2;
    CUpperScreenBase *v3;
    CUpperScreenBase *v4;
    s32 v5;
    CUpperScreenBase *v6;
    CUpperScreenBase *v7;
    CUpperScreenBase *v8;
    CUpperScreenBase *v9;
    s32 v10;
    CUpperScreenBase *v11;
    CUpperScreenBase *v12;

    v1 = mNextScreenKind;
    v2 = (*&gBinaryFileLoadManage);
    if (mScreenKind == v1) {
        v3 = mScreen;
        if (v3->mUnk_04 != 0) {
            v3->func_v3();
            v4 = mScreen;
            v4->func_v12();
            if (a1 != 0) {
                v5 = v2->mIsAsync;
                v2->SetAsync(0, "BinaryFileLoadManage.h", 0x18a, "");
                do {
                    v6 = mScreen;
                } while (v6->func_v13() == 0);
                v2->SetAsync(v5, "BinaryFileLoadManage.h", 0x18a, "");
                v7 = mScreen;
                v7->func_v2();
                if (mUsesFade == 0) {
                    mSwitchState = 0;
                } else {
                    w.StartFadeIn(1, 0xa, 1);
                    mSwitchState = 4;
                }
            }
            return 1;
        }
    }
    CreateScreen(v1);
    v8 = mScreen;
    v8->func_v3();
    v9 = mScreen;
    v9->func_v4();
    if (a1 != 0) {
        v10 = v2->mIsAsync;
        v2->SetAsync(0, "BinaryFileLoadManage.h", 0x18a, "");
        do {
            v11 = mScreen;
        } while (v11->func_v5() == 0);
        v2->SetAsync(v10, "BinaryFileLoadManage.h", 0x18a, "");
        v12 = mScreen;
        v12->func_v2();
        if (mUsesFade == 0) {
            mSwitchState = 0;
        } else {
            w.StartFadeIn(1, 0xa, 1);
            mSwitchState = 4;
        }
    }
    return 0;
}

void CFieldUpper::UpdateScreenSwitch() {
    s32 v1;
    ScreenFaders *v2;
    s32 v3;
    CUpperScreenBase *v4;
    CUpperScreenBase *v5;
    CUpperScreenBase *v6;

    v1 = mSwitchState;
    v2 = &gScreenFaders;
    switch (v1) {
        case 0:
            break;
        case 1:
            if (v2->IsFading(1) != 0) {
                return;
            }
            v3 = LoadNextScreen(0) != 0 ? 3 : 2;
            mSwitchState = v3;
            mNextScreenKind = 0;
            return;
        case 2:
        case 3:
            switch (v1) {
                case 2:
                    v4 = mScreen;
                    if (v4->func_v5() == 0) {
                        return;
                    }
                    break;
                case 3:
                    v5 = mScreen;
                    if (v5->func_v13() == 0) {
                        return;
                    }
                    break;
            }
            if (mNextScreenKind != 0) {
                mSwitchState = 1;
                return;
            }
            v6 = mScreen;
            v6->func_v2();
            if (mUsesFade == 0) {
                mSwitchState = 0;
                return;
            }
            mSwitchState = 4;
            v2->StartFadeIn(1, 0xa, 1);
            return;
        case 4:
            if (v2->IsFading(1) == 0) {
                mSwitchState = 0;
            }
            return;
    }
}

BOOL CFieldUpper::IsScreenReady() {
    s32 v1;

    v1 = mSwitchState;
    switch (v1) {
        case 1:
        case 2:
        case 3:
            return FALSE;
    }
    return TRUE;
}
