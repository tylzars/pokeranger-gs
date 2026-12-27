#include "unk_plain_types.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0206149c.h"
#include "ov002/code_02108724.h"
#include "ov015/code_020d0c0c.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"

CMultiPlayScrollMenuScene::CMultiPlayScrollMenuScene(s32 a1) : CMultiPlayMenuScene(1) {
    mUnk_23c4 = a1;
}

CMultiPlayScrollMenuScene::~CMultiPlayScrollMenuScene() {}

void CMultiPlayScrollMenuScene::func_v20() {
    if (mUnk_23c4 == 1) {
        SetBgPriority(1, 0);
        SetBgPriority(2, 1);
        SetBgPriority(0, 2);
        SetBgPriority(3, 3);
    } else {
        SetBgPriority(1, 1);
        SetBgPriority(0, 2);
        SetBgPriority(2, 2);
        SetBgPriority(3, 3);
    }
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
}

void CMultiPlayScrollMenuScene::func_v27(s32 a1) {
    mUnk_10.SetScrollListEnabled(0);
    CMultiPlayMenuScene::func_v27(a1);
}

void CMultiPlayQuestSelectScene::func_ov026_020d0204() {
    struct Unk020031ac *v1;

    v1 = mUnk_10.GetScrollRowToRedraw();
    if (!v1) {
        return;
    }
    do {
        v1->mUnk_00 = -1;
        v1->mUnk_04 = -1;
        v1 = mUnk_10.GetScrollRowToRedraw();
    } while (v1);
}

s32 func_ov026_020d023c(CMultiPlayMenuScene *a0) {
    return a0->mUnk_10.IsScreenMoving(0);
}

void CMultiPlayScrollMenuScene::func_v25() {
    mUnk_10.SetScrollListEnabled(1);
}
