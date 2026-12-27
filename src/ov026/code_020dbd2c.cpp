#include "ov026/code_020da52c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_020620e8.h"
#include "main/code_02062d28.h"
#include "main/code_02022000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_02045bb4.h"
#include "code_02079d64.h"
#include "ov002/code_020d2f50.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"
#include "unk_plain_types.h"
#include "main/code_02009e6c.h"
#include "ov026/code_020db200.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02108724.h"
#include "main/code_020096fc.h"
#include "main/code_0204d88c.h"
#include "main/code_0205dd9c.h"
#include "main/code_0204ac88.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "registers.h"
#include "ov026/code_020dbe04.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02046f1c.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020dc6d0.h"
#include "ov026/code_020de1a8.h"
#include "code_02076ecc.h"

CMultiPlayQuestSelectLeaderScene::CMultiPlayQuestSelectLeaderScene() {
    mUnk_2414 = 0;
    mUnk_2418 = 0;
    mUnk_241c = 0;
}

CMultiPlayQuestSelectLeaderScene::~CMultiPlayQuestSelectLeaderScene() {}

void CMultiPlayQuestSelectLeaderScene::LoadMenuResource() {
    gBackupSlotBuffer.Init();
    CMultiPlayQuestSelectScene::LoadMenuResource();
}

void CMultiPlayQuestSelectLeaderScene::ReleaseMenuResource() {
    gBackupSlotBuffer.Release();
    if (mUnk_2414 != 0) {
        delete[] mUnk_2414;
        mUnk_2414 = 0;
    }
    CMultiPlayMenuScene::ReleaseMenuResource();
}

s32 CMultiPlayQuestSelectLeaderScene::func_v28() {
    return mUnk_2414[mUnk_23c8];
}

void CMultiPlayQuestSelectLeaderScene::func_v29() {
    CMultiPlayQuestSelectLeaderScene *a0 = this;
    s32 v1;
    s32 v2;

    v1 = a0->mMessages->GetMessageCount(0x10000f4);
    a0->mUnk_2418 = v1;
    v2 = v1 << 2;
    a0->mUnk_2414 = (s32 *) AllocMemory(v2, 4);
    MIi_CpuClearFast(0, a0->mUnk_2414, v2);
    a0->func_ov026_020dc144();
    a0->mMenuManager.CreateScrollList(7, a0->mUnk_241c, 0x100, 0x10, 0x28, 0xd0, 0x70, 7, 9, 8, 6, 3);
    a0->mMenuManager.SetScrollButtonAnimations(2, 1, 0, 5, 4, 3);
}

void CMultiPlayQuestSelectLeaderScene::func_v30() {
    mMenuManager.SetButtonVisible(0, 2, 1);
    mMenuManager.SetButtonVisible(1, 0x16, 0);
}

void CMultiPlayQuestSelectLeaderScene::func_v31() {
    mMenuManager.PrintLabelText(0, 4, mMessages->GetMessage(0x10000f3, 5), 0x34, 0, 3, 1, 0);
    mMenuManager.PrintLabelText(0, 5, mMessages->GetMessage(0x10000f3, 6), 0x48, 0, 1, 1, 0);
}

void CMultiPlayQuestSelectLeaderScene::func_v32(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    mMenuManager.ClearLabelArea(0, 0xa, 0, 0, a1 << 4, 0xb0, 0x10);
    if (a2 < mUnk_241c) {
        v1 = mUnk_2414[a2];
        v2 = GetMultiQuestKind(v1);
        func_ov026_020dbc54(v2, a1);
        v3 = gSaveData.GetMultiQuestState(v1) > 2;
        if (v3 != 0) {
            func_ov026_020dbcc0(v2, a1);
        }
        mMenuManager.PrintLabelText(0, 0xa, mMessages->GetMessage(0x10000f4, v1), 3, (a1 << 4) + 1, 1, 0, 0);
        return;
    }
    func_ov026_020dbc54(8, a1);
}

void CMultiPlayQuestSelectLeaderScene::func_v33() {
    func_ov026_020db858(mUnk_2414[mUnk_23c8]);
}

void CMultiPlayQuestSelectLeaderScene::func_v36() {
    const char *v1;
    CCommuDataManager *v2;

    v1 = mMessages->GetMessage(0x10000f4, func_v28());
    v2 = gCommuDataManager;
    if (!v2) {
        return;
    }
    v2->SetMessageText((s8 *) v1);
}

void CMultiPlayQuestSelectLeaderScene::func_ov026_020dc144() {
    SaveData *gd32c = &gSaveData;
    s32 v1;
    s32 v3;
    s8 *flag;

    mUnk_241c = 0;
    v1 = mUnk_2418 - 1;
    if (v1 < 0) {
        return;
    }
    flag = &gCommuData.mUnk_126a;
    do {
        v3 = 0;
        if (v1 == 0x18) {
            gBackupSlotBuffer.ResetState();
            v3 = *flag == 1;
        } else if (gd32c->GetMultiQuestState(v1) != 0) {
            v3 = 1;
        }
        if (v3 != 0) {
            mUnk_2414[mUnk_241c] = v1;
            mUnk_241c++;
        }
        v1--;
    } while (v1 >= 0);
}
