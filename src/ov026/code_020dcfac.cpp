#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_02016000.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d0d84_ov026.h"
#include "registers.h"
#include "main/code_0200fbcc.h"

// non-matching: regs, sched: 18 words differ (first +0x10c)
void CMultiPlayQuestStartScene::func_v22() {
    char b28[128];
    s32 v1 = func_02001154();

    func_0200113c(1);
    func_0204b884(&data_020bcf34, 0x24e7);
    func_0204b880(&data_020bcf34);
    func_0200113c(v1);
    func_020624e4(0x111);
    func_020624e4(0x112);
    func_0200910c(mUnk_2398, 0x1000112);
    func_0200910c(mUnk_2398, 0x10000f4);
    mUnk_10.func_02018354(0, 0x138c, 0x1500, 0x1800, 0, 1, 0);
    MIi_CpuCopy32((void *) ((func_02062760(mUnk_23cc) << 5) + 0x5000000), (void *) 0x5000000, 0x20);
    mUnk_10.func_02016704(0, 5, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 6, 1, 0x1000115, -1, -1);
    mUnk_10.func_0201734c(0, 5, 0x28, 0x39);
    mUnk_10.func_02016750(0, 5, (const char *) func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f4, mUnk_23cc),
                          0x58, 0, 1, 1, 0);
    s32 v2 = ((u16 *) func_0204b8b8(&data_020bcf34, mUnk_23cc))[3];
    s32 v3 = v2 / 100 * 60 + v2 % 100;
    mUnk_2428 = new CAnimatedTimeCounter(&mUnk_10, 0, 0, 1, 0, 2, 3, 0, v3, 60);
    mUnk_2428->func_ov026_020d1458();
    mUnk_10.func_02016dfc(0, 0, 1);
    mUnk_10.func_02016dfc(0, 1, 1);
    mUnk_10.func_02016dfc(0, 2, 1);
    mUnk_10.func_02016dfc(0, 3, 1);
    mUnk_10.func_02016dfc(0, 4, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    mUnk_242c.mUnk_00 = 0;
    mUnk_242c.mUnk_04 = 0;
    func_0200cee4(&data_020ab4a0, (struct Unk0200d0a8 *) &mUnk_242c);
    func_0200e4f0((struct Unk0200e724Z *) &mUnk_2440, 4);
    s32 *v4 = mUnk_23e4;
    if (mUnk_23d0 == 2) {
        v4 = mUnk_23e8;
    } else if (mUnk_23d0 == 3) {
        v4 = mUnk_23f0;
    } else if (mUnk_23d0 == 4) {
        v4 = mUnk_23fc;
    }
    for (s32 i = 0; i < mUnk_23d0; i++) {
        struct Unk02010668 *v5 =
            func_0200e724((struct Unk0200e724Z *) &mUnk_2440,
                          mUnk_240c.mUnk_00.mUnk_00[mUnk_23d4[i]] == 0 ? 0x6a1 : 0x6ac, 0x21, 0x2c, 0, 0, 0, 0, 0, 0);
        mUnk_2478[i] = new CActor();
        mUnk_2478[i]->func_02010668(v5, 0);
        mUnk_2478[i]->func_v5(1, 0);
        mUnk_2478[i]->func_v9(v4[i] << 12, 0x30000);
        mUnk_2478[i]->mUnk_148.mUnk_21 = mUnk_23d4[i];
    }
    mUnk_2488 = (struct Unk02018cb0Z *) mUnk_10.func_02018cb0(0, 0xe7a, 0xe79, 0xe7b, 0xe7c, 1, 1);
    mUnk_10.func_02016f68(0, 7, mUnk_2488, 0);
    func_ov026_020ddc3c(b28, mUnk_2420, mUnk_2422, mUnk_2424);
    mUnk_10.func_02016878(0, 6, 0);
    mUnk_10.func_02016750(0, 6, b28, 0x78, 0, 0xb, 1, 0);
    mUnk_10.func_02016dfc(0, 8, 1);
    mUnk_10.func_02016dfc(0, 9, 1);
    mUnk_10.func_020175b4(0, 8, 0, 0xc0, 1);
    mUnk_10.func_020175b4(0, 6, 8, 0xc5, 1);
    func_ov026_020ddc28(0);
    if (mUnk_23d0 > 1) {
        func_02062400((CMultiPlayQuestSelectMemberScene *) this, 0, 0xa, 0);
        return;
    }
    mUnk_10.func_02016d6c(0, 0xa, 0);
}
