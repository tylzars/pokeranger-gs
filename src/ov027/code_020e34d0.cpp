#include "unk_plain_types.h"
#include "ov027/code_020e30fc.h"
#include "ov027/code_020e28a4.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e7c50.h"
#include "string.h"
#include "ov027/code_020db65c_types.h"
#include "ov002/code_02108724.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e4220.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"

void RangerNetPageButtons::func_ov027_020e34d0() {
    mPageIndex = 0;
}

s32 RangerNetPageButtons::func_ov027_020e34dc() {
    return mPageIndex;
}

void RangerNetPageButtons::func_ov027_020e34e4(s32 a1, s32 a2, s32 a3) {
    mAction = a3;
    mMenuManager->SetButtonVisible(0, 0x21, a1);
    mMenuManager->SetButtonAnimation(0, 0x21, 0xc);
    mMenuManager->SetButtonVisible(0, 0x22, a2);
    mMenuManager->SetButtonAnimation(0, 0x22, 0xe);
    mState = 0;
}

const s32 data_ov027_020ea2ec[28] = {
    -240, 40,  -240, 72, -240, 104, -240, 136, 256, 40,  256, 72,  256, 104,
    256,  136, 16,   40, 16,   72,  16,   104, 16,  136, 16,  -24, 16,  192,
};

void RangerNetPageButtons::func_ov027_020e3550() {
    mMenuManager->SetButtonVisible(0, 0x21, 0);
    mMenuManager->SetButtonAnimation(0, 0x21, 0xc);
    mMenuManager->SetButtonVisible(0, 0x22, 0);
    mMenuManager->SetButtonAnimation(0, 0x22, 0xe);
    mState = 2;
    mScene->HidePromptCursor();
}

s32 RangerNetPageButtons::func_ov027_020e35bc() {
    return mState != 2;
}

s32 RangerNetPageButtons::func_ov027_020e35d0() {
    return mMenuManager->IsButtonVisible(0, 0x21);
}

s32 RangerNetPageButtons::func_ov027_020e35e8() {
    return mMenuManager->IsButtonVisible(0, 0x22);
}

void RangerNetPageButtons::func_ov027_020e3600() {
    s32 v1;
    s32 v2;

    v1 = mState;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 1:
            v2 = mPressFrames;
            if (v2 < 0x1e) {
                mPressFrames = v2 + 1;
                return;
            }
            mScene->RequestAction(mAction, 0);
            func_ov027_020e3550();
            break;
        case 2:
            break;
    }
}

s32 RangerNetPageButtons::func_ov027_020e3654(s32 a1) {
    s32 v1;

    if (mState != 0) {
        return 0;
    }
    v1 = 1;
    switch (a1) {
        case 0x21:
            mScene->StartSeqArcWrapper(0xf1);
            mScene->RequestAction(v1, 0);
            mMenuManager->SetButtonAnimation(0, 0x21, 0xd);
            mScene->ShowPromptCursor(v1);
            mPageIndex = mPageIndex - 1;
            mState = v1;
            mPressFrames = 0;
            break;
        case 0x22:
            mScene->StartSeqArcWrapper(0xf1);
            mScene->RequestAction(v1, 0);
            mMenuManager->SetButtonAnimation(0, 0x22, 0xf);
            mScene->ShowPromptCursor(0);
            mPageIndex = mPageIndex + 1;
            mState = v1;
            mPressFrames = 0;
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

RangerNetBackButton::RangerNetBackButton() {
    mScene = 0;
    mMenuManager = 0;
    mAction = 0xd9;
    mShownButton = 0;
}

RangerNetBackButton::~RangerNetBackButton() {}

void RangerNetBackButton::func_ov027_020e3768(CRangerNetScene *a1, MenuManager *a2) {
    mScene = a1;
    mMenuManager = a2;
}

void RangerNetBackButton::func_ov027_020e3770(s32 a1, s32 a2) {
    mAction = a2;
    mShownButton = a1;
    if (a1 == 1) {
        mMenuManager->SetButtonVisible(0, 4, 1);
        mMenuManager->SetButtonVisible(0, 0x19, 0);
        return;
    }
    if (a1 == 2) {
        mMenuManager->SetButtonVisible(0, 4, 0);
        mMenuManager->SetButtonVisible(0, 0x19, 1);
        return;
    }
    if (a1 != 0) {
        return;
    }
    mMenuManager->SetButtonVisible(0, 4, 0);
    mMenuManager->SetButtonVisible(0, 0x19, 0);
}

void RangerNetBackButton::func_ov027_020e381c() {
    func_ov027_020e3770(0, 0xd9);
}

void RangerNetBackButton::func_ov027_020e3830() {
    mMenuManager->SetButtonAnimation(0, 4, 0);
    mMenuManager->SetButtonAnimation(0, 0x19, 0);
}

void RangerNetBackButton::func_ov027_020e3864() {
    mMenuManager->SetButtonAnimation(0, 4, 1);
    mMenuManager->SetButtonAnimation(0, 0x19, 1);
}

s32 RangerNetBackButton::func_ov027_020e3898(s32 a1) {
    if (func_ov027_020e393c() == 0) {
        return 0;
    }
    s32 v1 = 1;
    switch (a1) {
        case 0x19:
            mScene->StartSeqArcWrapper(6);
            mMenuManager->SetButtonAnimation(0, 0x19, v1);
            mScene->RequestAction(mAction, 0);
            break;
        case 4:
            mScene->StartSeqArcWrapper(6);
            mMenuManager->SetButtonAnimation(0, 4, v1);
            mScene->RequestAction(mAction, 0);
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

s32 RangerNetBackButton::func_ov027_020e393c() {
    if (mMenuManager->IsButtonVisible(0, 0x19) != 0 || mMenuManager->IsButtonVisible(0, 4) != 0) {
        return 1;
    }
    return 0;
}

RangerNetButton::RangerNetButton()
    : mScene(0), mMenuManager(0), mMessageFiles(0), mButtonId(0), mLabelId(0), mFirstMarkerId(0), mSecondMarkerId(0),
      mThirdMarkerId(0), mAction(0xd9), mCommands(0), mCommand(9), mDelayTimer(0), mArg0(0), mArg1(0), mArg2(0),
      mIsWaiting(FALSE) {}

RangerNetButton::~RangerNetButton() {
    mCommands.func_ov027_020e4a28();
}

void RangerNetButton::func_ov027_020e3a00(CRangerNetScene *a1, MenuManager *a2, MessageFiles *a3, s32 a4) {
    s32 v1;

    mScene = a1;
    mMenuManager = a2;
    mMessageFiles = a3;
    mButtonId = a4;
    mLabelId = a4 + 5;
    mFirstMarkerId = a4 + 0xa;
    mSecondMarkerId = a4 + 0xe;
    mThirdMarkerId = a4 + 0x12;
    mAction = a4 + 0xd9;
    v1 = a4 % 2 == 0 ? 0 : 4;
    func_ov027_020e41d4(a4 + v1, 1);
    func_ov027_020e4220(a4 + v1, 1);
    while (mCommands.mSize != 0) {
        mCommands.func_ov027_020e4984(1, Unkov027_020e3a00E());
    }
    mCommand = 9;
    mDelayTimer = 0;
}

static inline Unkov027_020e3ac0 &func_ov027_020e3ac0_inline(Deque *v1) {
    return ((Unkov027_020e3ac0 *) v1->mBlocks.func_ov027_020dec64_inline(v1->mStart / 0x33u))[v1->mStart % 0x33u];
}

void RangerNetButton::func_ov027_020e3ac0() {
    s32 v1;

    v1 = mDelayTimer;
    if (v1 == 0) {
        mCommand = 9;
        if (mCommands.mSize == 0) {
            return;
        }
        if (mIsWaiting != FALSE) {
            return;
        }
        Unkov027_020e3ac0 item = func_ov027_020e3ac0_inline(&mCommands);
        mCommands.func_ov027_020e4984(1, Unkov027_020e3a00E());
        mCommand = item.mUnk_00;
        mDelayTimer = item.mUnk_04;
        mArg0 = item.mUnk_08;
        mArg1 = item.mUnk_0c;
        mArg2 = item.mUnk_10;
        func_ov027_020e4100();
        return;
    }
    mDelayTimer = v1 - 1;
}

s32 RangerNetButton::func_ov027_020e3bd8() {
    return mIsWaiting;
}

void RangerNetButton::func_ov027_020e3be0() {
    mIsWaiting = FALSE;
}

s32 RangerNetButton::func_ov027_020e3bec() {
    return mAction;
}

s32 RangerNetButton::func_ov027_020e3bf4() {
    return mButtonId;
}

s32 RangerNetButton::func_ov027_020e3bfc() {
    if (mMenuManager->GetComponentX(0, mButtonId) == 0x10 && mMenuManager->GetComponentY(0, mButtonId) == 0x88) {
        return 1;
    }
    return 0;
}

s32 RangerNetButton::func_ov027_020e3c40() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mMenuManager->GetComponentX(0, mButtonId);
    v2 = mMenuManager->GetComponentY(0, mButtonId);
    v3 = 0xf;
    switch (v1) {
        case 0xf0:
            switch (v2) {
                case 0x28:
                    v3 = 0;
                    break;
                case 0x68:
                    v3 = 2;
                    break;
                case 0x88:
                    v3 = 3;
                    break;
                case 0x48:
                    v3 = 1;
                    break;
            }
            break;
        case 0x100:
            switch (v2) {
                case 0x28:
                    v3 = 4;
                    break;
                case 0x68:
                    v3 = 6;
                    break;
                case 0x88:
                    v3 = 7;
                    break;
                case 0x48:
                    v3 = 5;
                    break;
            }
            break;
        case 0x10:
            switch (v2) {
                case -0x18:
                    v3 = 0xc;
                    break;
                case 0x28:
                    v3 = 8;
                    break;
                case 0x48:
                    v3 = 9;
                    break;
                case 0x68:
                    v3 = 0xa;
                    break;
                case 0x88:
                    v3 = 0xb;
                    break;
                case 0xc0:
                    v3 = 0xd;
                    break;
            }
            break;
    }
    return v3;
}

s32 RangerNetButton::func_ov027_020e3d68() {
    return mMenuManager->GetButtonAnimation(0, mButtonId) == 0;
}

s32 RangerNetButton::func_ov027_020e3d90() {
    return mMenuManager->GetButtonAnimation(0, mButtonId) == 1;
}

void RangerNetButton::func_ov027_020e3db8(s32 a1) {
    mMenuManager->SetButtonAnimation(0, mButtonId, a1 != 0);
}

enum Unk020e3de0Kind { UNK020E3DE0_KIND_0 };

void RangerNetButton::func_ov027_020e3de0(s32 a1, s32 a2, s32 a3) {
    struct UnkS32x3 sp8;

    sp8.mUnk_08 = a3;
    sp8.mUnk_00 = a1;
    sp8.mUnk_04 = a2;
    enum Unk020e3de0Kind v1 = UNK020E3DE0_KIND_0;
    s32 v2 = v1;

    func_ov027_020e40a4(v2, 1, sp8);
}

void RangerNetButton::func_ov027_020e3e24() {
    struct UnkS32x3 sp8;

    sp8.mUnk_00 = 0;
    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    func_ov027_020e40a4(1, 0, sp8);
}

void RangerNetButton::func_ov027_020e3e6c(s32 a1) {
    struct UnkS32x3 sp8;

    sp8.mUnk_00 = 0;
    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    func_ov027_020e40a4(2, a1, sp8);
}

void RangerNetButton::func_ov027_020e3eb8(s32 a1) {
    struct UnkS32x3 sp8;

    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    sp8.mUnk_00 = a1;
    func_ov027_020e40a4(3, 1, sp8);
}

void RangerNetButton::func_ov027_020e3f00(s32 a1, s32 a2) {
    struct UnkS32x3 sp8;

    sp8.mUnk_08 = 0;
    sp8.mUnk_04 = a2;
    sp8.mUnk_00 = a1;
    func_ov027_020e40a4(4, 0, sp8);
    func_ov027_020e40a4(5, a2, sp8);
}

void RangerNetButton::func_ov027_020e3f70() {
    func_ov027_020e3fb0(0);
}

void RangerNetButton::func_ov027_020e3f80() {
    func_ov027_020e3fb0(2);
}

void RangerNetButton::func_ov027_020e3f90() {
    func_ov027_020e3fb0(1);
}

void RangerNetButton::func_ov027_020e3fa0() {
    func_ov027_020e3fb0(3);
}

void RangerNetButton::func_ov027_020e3fb0(s32 a1) {
    struct UnkS32x3 sp8;

    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    sp8.mUnk_00 = a1;
    func_ov027_020e40a4(6, 0, sp8);
}

void RangerNetButton::func_ov027_020e3ff8(s32 a1) {
    struct UnkS32x3 sp8;

    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    sp8.mUnk_00 = a1;
    func_ov027_020e40a4(7, 0, sp8);
}

void RangerNetButton::func_ov027_020e4040() {
    func_ov027_020e42c0(0);
    mMenuManager->SetButtonVisible(0, mButtonId, 0);
    mMenuManager->SetButtonVisible(0, mFirstMarkerId, 0);
    mMenuManager->SetButtonVisible(0, mSecondMarkerId, 0);
    mMenuManager->SetButtonVisible(0, mThirdMarkerId, 0);
}

struct Unkov027_020e40a4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkS32x3 mUnk_08;
};

struct Unkov027_020e40a4E {};

// non-matching: sched
void RangerNetButton::func_ov027_020e40a4(s32 a1, s32 a2, struct UnkS32x3 a3) {
    const Unkov027_020e40a4E &tag = Unkov027_020e40a4E();
    struct Unkov027_020e40a4Z sp4;

    sp4.mUnk_08 = a3;
    sp4.mUnk_00 = a1;
    sp4.mUnk_04 = a2;
    ((void (*)(...)) func_ov027_020e4408)(&mCommands, &sp4, tag);
}

void RangerNetButton::func_ov027_020e4100() {
    s32 v1;
    s32 v2;

    v1 = mCommand;
    switch (v1) {
        case 2:
            break;
        case 0:
            func_ov027_020e42c0(mArg0);
            mAction = mArg1;
            func_ov027_020e4350(mArg2);
            break;
        case 1:
            mIsWaiting = TRUE;
            break;
        case 3:
            v2 = mArg0;
            func_ov027_020e41d4(v2, 1);
            func_ov027_020e4220(v2, 1);
            break;
        case 4:
            func_ov027_020e41d4(mArg0, mArg1);
            break;
        case 5:
            func_ov027_020e4220(mArg0, mArg1);
            break;
        case 6:
            mMenuManager->SetButtonAnimation(0, mButtonId, mArg0);
            break;
        case 7:
            mScene->RequestAction(mArg0, 0);
            break;
    }
}

extern const s32 data_ov027_020ea2ec[];

void RangerNetButton::func_ov027_020e41d4(s32 a1, s32 a2) {
    s32 v1;

    v1 = data_ov027_020ea2ec[(a1 << 1) + 1] + 5;
    mMenuManager->StartComponentMove(0, mLabelId, data_ov027_020ea2ec[a1 << 1] + 8, v1, a2);
}
