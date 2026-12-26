#include "unk_plain_types.h"
#include "ov026/code_020de1a8.h"
#include "ov026/code_020dc6d0.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "os_reset.h"
#include "main/code_020218b4.h"
#include "unk_virtuals.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020db200.h"
#include "code_02079d64.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02018650.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200fbcc.h"
#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_02019218.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "main/code_0206149c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02060010.h"
#include "main/code_02041f14.h"
#include "main/code_02006ae4.h"
#include "gx_inlines.h"
#include "ov026/code_020de3ec.h"
#include "main/code_02009e6c.h"
#include "main/code_0205dd9c.h"
#include "ov026/code_020df074.h"

extern s32 data_ov026_020e69c4[];
s32 func_ov026_020ddc28(...);

CMultiPlayQuestExperience::CMultiPlayQuestExperience() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_14 = -1;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_24 = 0;
    mUnk_80 = 0;
    MI_CpuFill8(&mUnk_38, 0, 0x48);
    mUnk_0c = &data_020aa770;
}

CMultiPlayQuestExperience::~CMultiPlayQuestExperience() {
    func_ov026_020defc4();
}

void CMultiPlayQuestExperience::func_ov026_020ded98(void *a1, UnkStruct_02016094 *a2, s32 a3) {
    CDoubleDigitCounter *v1;
    CQuadrupleDigitCounter *v2;
    CDoubleDigitCounter *v3;
    CDoubleDigitCounter *v4;

    mUnk_04 = (struct Unk02062474 *) a1;
    mUnk_08 = (struct Unk02016538 *) a2;
    mUnk_10 = a3;
    ((UnkStruct_020aa770 *) mUnk_0c)->func_0200910c(0x10000e9);
    ((UnkStruct_020aa770 *) mUnk_0c)->func_0200910c(0x10000f6);
    ((UnkStruct_020aa770 *) mUnk_0c)->func_0200910c(0x10000ef);
    ((UnkStruct_02016094 *) mUnk_08)->func_02018354(mUnk_10, 0x13b1, 0x3500, 0x400, 0, 1, 0);
    v1 = new CDoubleDigitCounter();
    mUnk_18 = v1;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) mUnk_18, (s32) mUnk_08, mUnk_10, 8, 9, 0);
    v2 = new CQuadrupleDigitCounter();
    mUnk_1c = v2;
    func_ov026_020d0b08((struct Unkov026_020d0b08Z *) mUnk_1c, (s32) mUnk_08, mUnk_10, 0xa, 0xb, 0xc, 0xd, 0);
    v3 = new CDoubleDigitCounter();
    mUnk_20 = v3;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) mUnk_20, (s32) mUnk_08, mUnk_10, 0x10, 0x11, 0);
    v4 = new CDoubleDigitCounter();
    mUnk_24 = v4;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) mUnk_24, (s32) mUnk_08, mUnk_10, 0x13, 0x14, 0);
    func_ov026_020df2a4();
    func_ov026_020df2e4();
    func_ov026_020df3c4();
    ((UnkStruct_02016094 *) mUnk_08)->func_02016dfc(mUnk_10, 0, 1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016dfc(mUnk_10, 1, 1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016dfc(mUnk_10, 2, 1);
    ((UnkStruct_02016094 *) mUnk_08)->func_02016dfc(mUnk_10, 0x28, 1);
    mUnk_28 = 0x48;
    mUnk_2c = 0xa4;
    mUnk_30 = 0x70;
    mUnk_34 = 0x18;
    data_020bd4e8.func_0205f5f0();
    func_ov026_020df464();
    func_ov026_020df618();
    mUnk_80 = 1;
}

void CMultiPlayQuestExperience::func_ov026_020defc4() {
    if (mUnk_18 != NULL) {
        delete mUnk_18;
        mUnk_18 = NULL;
    }
    if (mUnk_1c != NULL) {
        delete mUnk_1c;
        mUnk_1c = NULL;
    }
    if (mUnk_20 != NULL) {
        delete mUnk_20;
        mUnk_20 = NULL;
    }
    if (mUnk_24 != NULL) {
        delete mUnk_24;
        mUnk_24 = NULL;
    }
    data_020bd4e8.func_0205f5f4();
    mUnk_08 = 0;
}
