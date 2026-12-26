#include "main/code_0201e2f0.h"
#include "main/code_0201c47c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_0201d73c.h"
#include "main/code_0201ef60.h"
#include "main/code_0201f1a8.h"
#include "main/code_0201f814.h"
#include "main/code_0201ab68.h"
#include "main/code_02022000.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0200910c.h"
#include "main/code_02062d28.h"

extern u8 data_020a2ea4[];

u8 data_020a2ea4[15] = "LoadSaveButton";

void UnkStruct_0201c520::func_0201e2f0() {
    s32 v1 __attribute__((aligned(4)));
    struct UnkStruct_0200ab40 *v2;
    s32 v3;
    UnkStruct_0201c520 *v4;

    func_0200abfc((s32) &mUnk_438);
    func_0200ac0c((s32) &mUnk_438);
    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0x503, (const char *) data_020a2ea4);
    func_0200b0dc(&mUnk_438, 0x1905);
    func_0200b0dc(&mUnk_438.mUnk_1c, 0x1906);
    DC_StoreAll();
    func_0200ac1c(&mUnk_438, 0, 0, 0, 0);
    func_0200aca8(&mUnk_438, 0, 0, 0, 0x60);
    func_0200abe0(&mUnk_438);
    func_0200abec((s32) &mUnk_438);
    func_0200b0dc(&mUnk_438.mUnk_38, 0x1907);
    func_0200b0dc(&mUnk_438.mUnk_54, 0x1908);
    v2 = &mUnk_438;
    mUnk_4b0.mUnk_00 = v2;
    v3 = 0;
    v4 = this;
    do {
        v3++;
        v4->mUnk_540[0].mUnk_00 = v2;
        v4 = (UnkStruct_0201c520 *) ((struct CG2DCell *) v4 + 1);
    } while (v3 < 4);
    mUnk_780[0].mUnk_00 = v2;
    mUnk_780[1].mUnk_00 = v2;
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x520, (const char *) data_020a2ea4);
    mUnk_13b0 = 1;
}
